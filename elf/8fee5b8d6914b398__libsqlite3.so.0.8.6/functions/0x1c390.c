// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c340，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c390
// 地址：0x1c390
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c390(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  uint local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  FUN_0001c340(*param_1,&local_28);
  lVar1 = (ulonglong)(local_28 - *(uint *)(param_2 + 0x80)) * 1000000;
  local_20 = (undefined4)lVar1;
  iStack_1c = ((iStack_24 - *(int *)(param_2 + 0x84)) - (uint)(local_28 < *(uint *)(param_2 + 0x80))
              ) * 1000000 + (int)((ulonglong)lVar1 >> 0x20);
  if ((code *)param_1[0x30] != (code *)0x0) {
    (*(code *)param_1[0x30])(param_1[0x31],*(undefined4 *)(param_2 + 0xb0));
  }
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1e) < 0) {
    (*(code *)param_1[0x2e])(2,param_1[0x2f],param_2,&local_20);
  }
  *(undefined8 *)(param_2 + 0x80) = 0;
  return;
}
