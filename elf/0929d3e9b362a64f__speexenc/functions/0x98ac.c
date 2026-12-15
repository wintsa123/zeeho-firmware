// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0000d1e0、FUN_0000d800，使用字符串 "Content-Type"，读写参数对象字段。
// 名称：FUN_000098ac
// 地址：0x98ac
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_000098ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined1 local_14;

  memset(&local_38,0,0x30);
  local_34 = *(int *)(param_3 + 0x44) + 2;
  local_30 = *(int *)(param_3 + 0x24);
  iStack_2c = local_30 >> 0x1f;
  local_28 = 1;
  uStack_24 = 0;
  uStack_20 = 0;
  local_18 = 3;
  local_14 = 0;
  local_38 = param_2;
  FUN_0000d1e0(&local_38,"Content-Type","audio/x-speex");
  FUN_0000d800(param_1,&local_38);
  return;
}
