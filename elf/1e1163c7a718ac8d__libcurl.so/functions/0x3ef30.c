// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003e6d8、curl_mfprintf，使用字符串 " "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ef30
// 地址：0x3ef30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003ef30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x690) = 0;
  iVar1 = FUN_0003e6d8();
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x6c4) << 0x1b;
    if ((-1 < iVar2) && (iVar3 = (uint)*(byte *)(param_1 + 0x7b4) << 0x1f, -1 < iVar3)) {
      curl_mfprintf(*(undefined4 *)(param_1 + 0x118),"\n",iVar2,iVar3,param_4);
    }
    *(undefined4 *)(param_1 + 0x7b0) = 0;
  }
  return iVar1;
}
