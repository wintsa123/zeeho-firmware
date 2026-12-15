// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_slist_free_all、memset，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035f90
// 地址：0x35f90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00035f90(void *param_1)

{
  code *pcVar1;

  if (*(code **)((int)param_1 + 0x1c) != (code *)0x0) {
    (**(code **)((int)param_1 + 0x1c))(*(undefined4 *)((int)param_1 + 0x20));
  }
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(uint *)((int)param_1 + 0xc) = *(uint *)((int)param_1 + 0xc) & 0xfffffffb;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined4 *)((int)param_1 + 100) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined8 *)((int)param_1 + 0x40) = 0;
  *(void **)((int)param_1 + 0x20) = param_1;
  *(undefined4 *)((int)param_1 + 0x168) = 1;
  curl_slist_free_all(*(undefined4 *)((int)param_1 + 0x28));
  if (*(int *)((int)param_1 + 0xc) << 0x1f < 0) {
    curl_slist_free_all(*(undefined4 *)((int)param_1 + 0x2c));
  }
  (*DAT_00075874)(*(undefined4 *)((int)param_1 + 0x30));
  pcVar1 = DAT_00075874;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  (*pcVar1)(*(undefined4 *)((int)param_1 + 0x38));
  pcVar1 = DAT_00075874;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  (*pcVar1)(*(undefined4 *)((int)param_1 + 0x34));
  memset(param_1,0,0x170);
  *(undefined4 *)((int)param_1 + 0x168) = 1;
  return;
}
