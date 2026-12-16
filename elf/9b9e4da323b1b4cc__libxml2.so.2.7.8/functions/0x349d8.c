// 功能：实现 xmlParseEncName：解析输入并执行相应处理流程；调用 xmlNextChar、FUN_0003446a、FUN_00034440、xmlErrMemory、FUN_0003282c，操作全局量 LAB_00034a0c、LAB_00034a7e，根据条件分支处理，包含循环遍历。
// 名称：xmlParseEncName
// 地址：0x349d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlParseEncName(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  uVar4 = (bVar1 & 0xffffffdf) - 0x41;
  if (uVar4 < 0x1a) {
    pbVar2 = (byte *)(*xmlMallocAtomic)(10);
    if (pbVar2 != (byte *)0x0) {
      *pbVar2 = bVar1;
      xmlNextChar(param_1);
      iVar6 = 10;
      uVar4 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      iVar7 = 1;
      do {
        if ((((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (9 < uVar4 - 0x30)) && (uVar4 != 0x5f)) &&
           (1 < uVar4 - 0x2d)) {
          pbVar2[iVar7] = 0;
          goto LAB_00034a0c;
        }
        pbVar3 = pbVar2;
        if (iVar6 <= iVar7 + 1) {
          iVar6 = iVar6 << 1;
          pbVar3 = (byte *)(*xmlRealloc)(pbVar2,iVar6);
          if (pbVar3 == (byte *)0x0) goto code_r0x00034a6a;
        }
        pbVar3[iVar7] = (byte)uVar4;
        xmlNextChar(param_1);
        iVar5 = *(int *)(param_1 + 0x24);
        pbVar2 = *(byte **)(iVar5 + 0x10);
        uVar4 = (uint)*pbVar2;
        if (uVar4 == 0) {
          if (((*(int *)(param_1 + 0x124) == 0) &&
              ((((int)pbVar2 - *(int *)(iVar5 + 0xc) < 0x1f5 ||
                (499 < *(int *)(iVar5 + 0x14) - (int)pbVar2)) ||
               (FUN_0003446a(param_1), *(int *)(param_1 + 0x124) == 0)))) &&
             (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10)
              < 0xfa)) {
            FUN_00034440(param_1);
          }
          uVar4 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        }
        pbVar2 = pbVar3;
        iVar7 = iVar7 + 1;
      } while( true );
    }
    xmlErrMemory(param_1,0);
    goto LAB_00034a0c;
  }
  FUN_0003282c(param_1,0x4f,0,uVar4,param_4);
  goto LAB_00034a7e;
code_r0x00034a6a:
  xmlErrMemory(param_1,0);
  (*xmlFree)(pbVar2);
LAB_00034a7e:
  pbVar2 = (byte *)0x0;
LAB_00034a0c:
  return pbVar2;
}
