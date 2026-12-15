// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097d02、FUN_0008603c、FUN_00085e10、FUN_0009884e、FUN_00082694，使用字符串 "xdr_bytes: out of memory"，并访问全局量 LAB_00082728，根据条件分支处理。
// 名称：FUN_000826fc
// 地址：0x826fc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000826fc(int *param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_2;
  iVar1 = FUN_00097d02(param_1,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = *param_3;
  iVar1 = *param_1;
  if (param_4 < uVar4) {
    if (iVar1 != 2) {
      return 0;
    }
LAB_00082728:
    if (iVar3 != 0) {
      FUN_0008603c(iVar3);
      *param_2 = 0;
    }
    return 1;
  }
  if (iVar1 == 1) {
    if (uVar4 == 0) {
      return 1;
    }
    if (iVar3 == 0) {
      iVar3 = FUN_00085e10(1,uVar4);
      *param_2 = iVar3;
      if (iVar3 == 0) {
        FUN_0009884e("xdr_bytes: out of memory");
        return 0;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    if (iVar1 == 2) goto LAB_00082728;
    if (iVar1 != 0) {
      return 0;
    }
  }
  iVar2 = FUN_00082694(param_1,iVar3,uVar4);
  if (*param_1 != 1) {
    return iVar2;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0008603c(iVar3);
  *param_2 = 0;
  return 0;
}
