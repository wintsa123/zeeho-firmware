// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c48c、FUN_0002c2b4、FUN_0008a950、thunk_FUN_0008f50c、FUN_00085074，使用字符串 "%s "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0002c4f8
// 地址：0x2c4f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002c4f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_0002c48c(param_1,&local_1c,0);
  if (iVar1 == 0) {
    if (-1 < (int)(DAT_000d9a98 << 0x1b)) {
LAB_0002c53a:
      if ((DAT_000d9a98 & 8) == 0) {
        FUN_0002c2b4(&DAT_000d9120,local_1c);
        FUN_0008a950(" %s\n",param_1);
        return;
      }
      FUN_0008a950("%-28s ",param_1);
      FUN_0002c2b4(&DAT_000d9120,local_1c,1);
      thunk_FUN_0008f50c(10);
      return;
    }
    iVar1 = FUN_00085074(param_1,0x800);
    if (iVar1 != -1) {
      iVar2 = FUN_00098b08(iVar1,0x80047601,&local_20);
      FUN_00091b8e(iVar1);
      if (iVar2 == 0) {
        FUN_0008a950("%5lu ",local_20);
        goto LAB_0002c53a;
      }
    }
  }
  FUN_000977ac("reading %s",param_1);
  return;
}
