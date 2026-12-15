// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b4bd2
// 地址：0xb4bd2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000b4bd2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd44);
  iVar1 = *(int *)(iVar2 + param_2 * 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + param_2 * 0x14) = 0;
    _rtw_mfree(iVar1,0x18,0,iVar2,param_4);
  }
  return;
}
