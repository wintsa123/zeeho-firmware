// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bb28、FUN_0008ec00，操作全局量 DAT_000da074，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bedc
// 地址：0x8bedc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008bedc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) && (param_1 = DAT_000da074, DAT_000da074 == 0)) {
    return 0;
  }
  iVar1 = FUN_0008bb28(param_1,param_2,param_3,param_4,param_4);
  iVar2 = param_1 + iVar1;
  if (*(byte *)(param_1 + iVar1) == 0) {
    DAT_000da074 = (uint)*(byte *)(param_1 + iVar1);
    return 0;
  }
  iVar1 = FUN_0008ec00(iVar2,param_2);
  if (*(char *)(iVar2 + iVar1) == '\0') {
    DAT_000da074 = 0;
    return iVar2;
  }
  *(undefined1 *)(iVar2 + iVar1) = 0;
  DAT_000da074 = iVar2 + iVar1 + 1;
  return iVar2;
}
