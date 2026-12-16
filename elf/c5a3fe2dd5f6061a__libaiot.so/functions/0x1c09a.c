// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、core_json_value、memset、memcpy，操作全局量 DAT_00039116，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c09a
// 地址：0x1c09a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c09a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 *param_5)

{
  size_t sVar1;
  int iVar2;
  void *__s;
  undefined4 uVar3;
  void *local_20;
  size_t local_1c [2];

  local_20 = (void *)0x0;
  local_1c[0] = 0;
  sVar1 = strlen(param_4);
  iVar2 = core_json_value(param_2,param_3,param_4,sVar1,&local_20,local_1c);
  if (iVar2 == 0) {
    sVar1 = local_1c[0] + 1;
    __s = (void *)(*(code *)*param_1)(sVar1,&DAT_00039116);
    if (__s == (void *)0x0) {
      uVar3 = 0xfffff6f8;
    }
    else {
      memset(__s,0,sVar1);
      memcpy(__s,local_20,local_1c[0]);
      *param_5 = __s;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xfffff6fb;
  }
  return uVar3;
}
