// 功能：实现 xmlOutputBufferWriteEscape：设置、写入或发送数据；调用 xmlBufGetAllocationScheme、strlen、xmlBufAvail、xmlBufGrow、xmlBufEnd，操作全局量 LAB_00051d04，根据条件分支处理，包含循环遍历。
// 名称：xmlOutputBufferWriteEscape
// 地址：0x51c04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlOutputBufferWriteEscape(undefined4 *param_1,char *param_2,code *param_3)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  bool bVar10;
  int local_30;
  size_t local_2c [2];

  if ((((param_1 == (undefined4 *)0x0) || (param_1[7] != 0 || param_2 == (char *)0x0)) ||
      (param_1[4] == 0)) ||
     ((iVar2 = xmlBufGetAllocationScheme(), iVar2 == 2 || (sVar3 = strlen(param_2), param_1[7] != 0)
      ))) {
    return -1;
  }
  if (param_3 == (code *)0x0) {
    param_3 = FUN_00050388 + 1;
  }
  iVar2 = 0;
  do {
    local_2c[0] = sVar3;
    local_30 = xmlBufAvail(param_1[4]);
    local_30 = local_30 + -1;
    if (local_30 < 0x28) {
      iVar5 = xmlBufGrow(param_1[4],100);
      if (iVar5 < 0) {
        return -1;
      }
      iVar5 = -1;
    }
    else {
      if (param_1[3] == 0) {
        uVar4 = xmlBufEnd(param_1[4]);
        iVar5 = (*param_3)(uVar4,&local_30,param_2,local_2c);
        if (iVar5 < 0) {
          return -1;
        }
        if (local_30 == 0) {
          return -1;
        }
        xmlBufAddLen(param_1[4]);
        iVar7 = xmlBufUse(param_1[4]);
      }
      else {
        if (param_1[5] == 0) {
          uVar4 = xmlBufCreate();
          param_1[5] = uVar4;
        }
        uVar4 = xmlBufEnd(param_1[4]);
        iVar5 = (*param_3)(uVar4,&local_30,param_2,local_2c);
        if (iVar5 < 0) {
          return -1;
        }
        if (local_30 == 0) {
          return -1;
        }
        xmlBufAddLen(param_1[4]);
        uVar6 = xmlBufUse(param_1[4]);
        if ((uVar6 < 4000) && (local_2c[0] == sVar3)) {
          return iVar2;
        }
        uVar6 = xmlCharEncOutput(param_1,0);
        if (((uint)(uVar6 != 0xfffffffd) & uVar6 >> 0x1f) != 0) {
          __xmlIOErr(8,0x608,0);
          param_1[7] = 0x608;
          return -1;
        }
        iVar7 = xmlBufUse(param_1[5]);
      }
      sVar3 = sVar3 - local_2c[0];
      param_2 = param_2 + local_2c[0];
      bVar10 = iVar7 == 3999;
      sVar1 = iVar7 - 3999;
      if (3999 >= iVar7) {
        bVar10 = sVar3 == 0;
        sVar1 = sVar3;
      }
      if (bVar10 || (int)sVar1 < 0 != (3999 < iVar7 && SBORROW4(iVar7,3999))) {
        return iVar2;
      }
      pcVar9 = (code *)param_1[1];
      if (pcVar9 == (code *)0x0) {
        uVar6 = xmlBufAvail(param_1[4]);
        if (uVar6 < 4000) {
          xmlBufGrow(param_1[4],4000);
        }
      }
      else {
        if (param_1[3] == 0) {
          uVar8 = *param_1;
          uVar4 = xmlBufContent(param_1[4]);
          iVar5 = (*pcVar9)(uVar8,uVar4,iVar7);
          if (iVar5 < 0) goto LAB_00051d04;
          xmlBufShrink(param_1[4],iVar5);
        }
        else {
          uVar8 = *param_1;
          uVar4 = xmlBufContent(param_1[5]);
          iVar5 = (*pcVar9)(uVar8,uVar4,iVar7);
          if (iVar5 < 0) {
LAB_00051d04:
            __xmlIOErr(8,0x60a,0);
            param_1[7] = 0x60a;
            return iVar5;
          }
          xmlBufShrink(param_1[5],iVar5);
        }
        param_1[6] = param_1[6] + iVar5;
      }
      iVar5 = iVar2;
      iVar2 = iVar2 + iVar7;
    }
    bVar10 = iVar2 == iVar5;
    sVar1 = iVar2 - iVar5;
    if (!bVar10) {
      sVar1 = sVar3;
    }
    if ((bVar10 || sVar3 == 0) || (int)sVar1 < 0 != (bVar10 && SBORROW4(iVar2,iVar5))) {
      return iVar2;
    }
  } while( true );
}
