// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_mvsnprintf、FUN_00020d40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020e30
// 地址：0x20e30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_81c [2052];
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x676) << 0x1b) < 0) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = curl_mvsnprintf(auStack_81c,0x800,param_2,&uStack_8,&uStack_8);
    auStack_81c[iVar1] = 10;
    auStack_81c[iVar1 + 1] = 0;
    FUN_00020d40(param_1,0,auStack_81c);
    return;
  }
  return;
}
