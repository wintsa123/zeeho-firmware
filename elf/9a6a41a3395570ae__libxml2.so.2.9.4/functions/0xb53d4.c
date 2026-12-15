// 功能：实现 xmlRelaxNGValidatePushElement：检查条件或比较数据并返回判断结果；调用 FUN_000ade74、xmlRegNewExecCtxt、FUN_000abe3c、xmlRegExecPushString、xmlRegExecPushString2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlRelaxNGValidatePushElement
// 地址：0xb53d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlRelaxNGValidatePushElement(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 0 && param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 == 0) {
      if (((*(int *)(param_1 + 0x14) == 0) ||
          (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4), iVar1 == 0)) ||
         (iVar1 = *(int *)(iVar1 + 0xc), iVar1 == 0)) {
        FUN_000ade74(param_1,0x22,0,0,0);
        return -1;
      }
      if (*(int *)(iVar1 + 0x34) == 0) {
        *(int *)(param_1 + 0x6c) = iVar1;
        return 0;
      }
      iVar1 = xmlRegNewExecCtxt(*(int *)(iVar1 + 0x34),0xb2d25,param_1);
      if (iVar1 == 0) {
        return -1;
      }
      FUN_000abe3c(param_1,iVar1);
      iVar2 = *(int *)(param_3 + 0x24);
      iVar1 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 100) = 0;
      *(int *)(param_1 + 0x68) = param_3;
    }
    else {
      iVar2 = *(int *)(param_3 + 0x24);
      *(undefined4 *)(param_1 + 100) = 0;
      *(int *)(param_1 + 0x68) = param_3;
    }
    if (iVar2 == 0) {
      iVar1 = xmlRegExecPushString(iVar1,*(undefined4 *)(param_3 + 8),param_1);
    }
    else {
      iVar1 = xmlRegExecPushString2
                        (iVar1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(iVar2 + 8),param_1);
    }
    if (iVar1 < 0) {
      FUN_000ade74(param_1,0x26,*(undefined4 *)(param_3 + 8),0,0);
      return iVar1;
    }
    if (*(int *)(param_1 + 100) == 0) {
      return 0;
    }
    if (-1 < *(int *)(param_1 + 100)) {
      return 1;
    }
  }
  return -1;
}
