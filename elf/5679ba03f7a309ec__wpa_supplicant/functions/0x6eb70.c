// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f7a、memset、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006eb70
// 地址：0x6eb70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006eb70(undefined4 param_1,undefined1 param_2,void *param_3,size_t param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  void *pvVar3;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = param_2;
  pcVar2 = (char *)FUN_00020f7a(param_1,1);
  *pcVar2 = (char)param_4 + '\x02';
  if (param_3 == (void *)0x0) {
    pvVar3 = (void *)FUN_00020f7a(param_1,param_4);
    memset(pvVar3,0,param_4);
    return;
  }
  pvVar3 = (void *)FUN_00020f7a(param_1,param_4);
  memcpy(pvVar3,param_3,param_4);
  return;
}
