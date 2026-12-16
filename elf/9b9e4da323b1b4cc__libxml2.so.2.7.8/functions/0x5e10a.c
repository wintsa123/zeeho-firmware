// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathPopBoolean、xmlXPathStringFunction、valuePop、xmlBufferCreate、xmlBufferAdd，操作全局量 LAB_0005e1b0、LAB_0005e1c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005e10a
// 地址：0x5e10a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005e10a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined4 local_24;

  if (param_1 != 0) {
    local_24 = param_2;
    if (param_2 == 2) {
      iVar2 = xmlXPathPopBoolean();
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
        xmlXPathStringFunction(param_1,1);
      }
      iVar3 = valuePop(param_1);
      iVar4 = xmlBufferCreate();
      local_24 = CONCAT31(local_24._1_3_,0x25);
      local_24 = local_24 & 0xffffff;
      if (iVar4 != 0) {
        pbVar13 = *(byte **)(iVar3 + 0x18);
        while( true ) {
          uVar1 = local_24;
          uVar11 = (uint)*pbVar13;
          if (uVar11 == 0) break;
          if (((uVar11 & 0xffffffdf) - 0x41 < 0x1a) || (uVar11 == 0x5f)) {
LAB_0005e1b0:
            uVar5 = 1;
            pbVar6 = pbVar13;
          }
          else {
            uVar7 = uVar11 - 0x21 & 0xff;
            if (uVar7 < 0x19) {
              if (-1 < (int)((0x1ffb3c1U >> uVar7) << 0x1f)) goto LAB_0005e1c2;
              goto LAB_0005e1b0;
            }
            if (uVar11 == 0x7e) goto LAB_0005e1b0;
LAB_0005e1c2:
            if (uVar11 == 0x25) {
              uVar7 = (uint)pbVar13[1];
              if (((uVar7 & 0xffffffdf) - 0x41 < 6) || (uVar7 - 0x30 < 10)) {
                if (((pbVar13[2] & 0xffffffdf) - 0x41 < 6) || (pbVar13[2] - 0x30 < 10))
                goto LAB_0005e1b0;
                goto LAB_0005e1ee;
              }
            }
            else {
LAB_0005e1ee:
              if (((iVar2 == 0) && (uVar7 = uVar11 - 0x24 & 0xff, uVar7 < 0x1d)) &&
                 ((int)((0x1ac00985U >> uVar7) << 0x1f) < 0)) goto LAB_0005e1b0;
            }
            bVar9 = *pbVar13 >> 4;
            if (uVar11 < 0xa0) {
              cVar8 = bVar9 + 0x30;
            }
            else {
              cVar8 = bVar9 + 0x37;
            }
            pbVar6 = (byte *)&local_24;
            uVar5 = 3;
            bVar9 = *pbVar13 & 0xf;
            if (bVar9 < 10) {
              cVar10 = bVar9 + 0x30;
            }
            else {
              cVar10 = bVar9 + 0x37;
            }
            local_24._3_1_ = SUB41(uVar1,3);
            local_24._0_3_ = CONCAT12(cVar10,CONCAT11(cVar8,(byte)local_24));
          }
          xmlBufferAdd(iVar4,pbVar6,uVar5);
          pbVar13 = pbVar13 + 1;
        }
      }
      uVar12 = *(undefined4 *)(param_1 + 0xc);
      uVar5 = xmlBufferContent(iVar4);
      uVar5 = FUN_0005cdb8(uVar12,uVar5);
      valuePush(param_1,uVar5);
      xmlBufferFree(iVar4);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar3);
    }
    else {
      xmlXPathErr(param_1,0xc,param_3,param_4,param_1);
    }
  }
  return;
}
