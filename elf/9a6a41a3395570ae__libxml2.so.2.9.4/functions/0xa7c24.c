// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufGetAllocationScheme、xmlBufUse、xmlParserInputBufferRead、xmlBufContent、xmlParseChunk，操作全局量 LAB_000a7d76、LAB_000a7cbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a7c24
// 地址：0xa7c24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a7c24(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if ((param_1[7] == 0) || (iVar4 = *(int *)(param_1[7] + 0x10), iVar4 == 0)) {
    return -1;
  }
  iVar5 = param_1[4];
  param_1[4] = -1;
  iVar1 = xmlBufGetAllocationScheme(iVar4);
  while (param_1[4] == -1) {
    uVar2 = xmlBufUse(iVar4);
    if (uVar2 < param_1[0xf] + 0x200U) {
      if (*param_1 == 3) goto LAB_000a7d76;
      iVar3 = xmlParserInputBufferRead(param_1[7],0x1000);
      if (iVar3 == 0 && iVar1 == 2) {
        iVar3 = xmlBufUse(iVar4);
        if (iVar3 == param_1[0xf]) {
          *param_1 = 3;
          param_1[4] = iVar5;
        }
      }
      else if (iVar3 < 0) {
        *param_1 = 3;
        param_1[4] = iVar5;
        if (iVar5 != 0) {
          return iVar3;
        }
        if (*(int *)(param_1[5] + 8) != 0) {
          return iVar3;
        }
      }
      else if (iVar3 == 0) {
        *param_1 = 3;
        goto LAB_000a7d76;
      }
    }
    uVar2 = xmlBufUse(iVar4);
    if (uVar2 < param_1[0xf] + 0x200U) {
      iVar3 = xmlBufUse(iVar4);
      iVar6 = param_1[0xf];
      iVar8 = param_1[5];
      iVar7 = xmlBufContent(iVar4);
      iVar7 = xmlParseChunk(iVar8,iVar7 + param_1[0xf],iVar3 - iVar6,0);
      param_1[0xf] = param_1[0xf] + (iVar3 - iVar6);
      if (iVar7 != 0) {
        iVar3 = param_1[5];
LAB_000a7cbc:
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      break;
    }
    iVar7 = param_1[5];
    iVar3 = xmlBufContent(iVar4);
    iVar7 = xmlParseChunk(iVar7,param_1[0xf] + iVar3,0x200,0);
    param_1[0xf] = param_1[0xf] + 0x200;
    iVar3 = param_1[5];
    if (iVar7 != 0) goto LAB_000a7cbc;
    if (*(int *)(iVar3 + 0xc) == 0) break;
  }
  if (*param_1 == 1) {
    if (((iVar1 == 2) || ((uint)param_1[0xf] < 0x1000)) ||
       (iVar1 = xmlBufUse(iVar4), 0x200 < (uint)(iVar1 - param_1[0xf]))) goto LAB_000a7cca;
    iVar4 = xmlBufShrink(iVar4);
    iVar1 = param_1[5];
    if (iVar4 < 0) goto LAB_000a7dc8;
    iVar1 = *(int *)(iVar1 + 0xc);
    param_1[0xf] = param_1[0xf] - iVar4;
  }
  else {
    if (*param_1 == 3) {
LAB_000a7d76:
      if (param_1[4] != 5) {
        iVar1 = xmlBufUse(iVar4);
        iVar7 = param_1[0xf];
        iVar6 = param_1[5];
        iVar3 = xmlBufContent(iVar4);
        iVar3 = xmlParseChunk(iVar6,iVar3 + param_1[0xf],iVar1 - iVar7,1);
        iVar4 = xmlBufUse(iVar4);
        param_1[4] = 5;
        iVar1 = param_1[5];
        param_1[0xf] = iVar4;
        if (iVar3 != 0) {
          if (*(int *)(iVar1 + 0xc) == 0) {
            return -1;
          }
          *(undefined4 *)(iVar1 + 0xc) = 0;
          param_1[4] = iVar5;
          goto LAB_000a7dbe;
        }
LAB_000a7dc8:
        iVar1 = *(int *)(iVar1 + 0xc);
        goto LAB_000a7cce;
      }
    }
LAB_000a7cca:
    iVar1 = *(int *)(param_1[5] + 0xc);
  }
LAB_000a7cce:
  param_1[4] = iVar5;
  if (iVar1 != 0) {
    return 0;
  }
LAB_000a7dbe:
  *param_1 = 3;
  return -1;
}
