// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreDFB_ClipboardGetTimestamp、__aeabi_uldivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033f70
// 地址：0x33f70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00033f70(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      return 0x192fa3b1;
    }
    iVar1 = CoreDFB_ClipboardGetTimestamp(*(undefined4 *)(*param_1 + 4),&local_20);
    if (iVar1 == 0) {
      uVar2 = __aeabi_uldivmod(local_20,uStack_1c,1000000,0);
      *param_2 = uVar2;
      __aeabi_uldivmod(local_20,uStack_1c,1000000,0);
      param_2[1] = extraout_r2;
    }
  }
  return iVar1;
}
