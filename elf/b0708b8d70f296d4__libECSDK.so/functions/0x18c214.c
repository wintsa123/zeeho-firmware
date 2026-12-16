// 功能：实现 x_GetSubDoc[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetSubDoc_abi_cxx11_、FUN_00188f14，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018c298，根据条件分支处理。
// 名称：x_GetSubDoc[abi:cxx11]
// 地址：0x18c214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetSubDoc[abi:cxx11](int) */

int ECSDK_MARKUP::CMarkup::x_GetSubDoc_abi_cxx11_(int param_1)

{
  int *in_r1;
  int iVar1;
  uint in_r2;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if ((in_r2 == 0) || ((in_r1[0x14] & 0x30U) != 0)) {
    *(int *)param_1 = param_1 + 8;
    FUN_00188f14(param_1,"");
    return param_1;
  }
  iVar1 = *in_r1;
  iVar2 = (in_r2 & 0xffff) * 0x20;
  iVar4 = *(int *)(*(int *)in_r1[0x17] + ((int)in_r2 >> 0x10) * 4);
  iVar6 = *(int *)(iVar4 + iVar2);
  iVar4 = iVar6 + *(int *)(iVar4 + iVar2 + 4);
  uVar5 = (uint)*(byte *)(iVar1 + iVar4);
  iVar2 = iVar4;
  if (uVar5 != 0) {
    if (uVar5 - 9 < 0x18) {
      if ("[ECTimerManager]run: end"[uVar5 + 0x13] != '\0') {
        pbVar3 = (byte *)(iVar4 + 1 + iVar1);
        do {
          uVar5 = (uint)*pbVar3;
          iVar2 = (int)pbVar3 - iVar1;
          if (uVar5 == 0) goto LAB_0018c298;
          if (0x17 < uVar5 - 9) goto LAB_0018c2b0;
          pbVar3 = pbVar3 + 1;
        } while ("[ECTimerManager]run: end"[uVar5 + 0x13] != '\0');
      }
    }
    else {
LAB_0018c2b0:
      if (uVar5 == 0x3c || uVar5 == 0) goto LAB_0018c298;
    }
    iVar2 = iVar4;
  }
LAB_0018c298:
  *(int *)param_1 = param_1 + 8;
  FUN_00188f14(param_1,iVar1 + iVar6,(iVar2 - iVar6) + iVar1 + iVar6);
  return param_1;
}
