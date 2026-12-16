// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0010baac、FUN_0010b6e2、halbtc8821c2ant_table、FUN_0010c330，操作全局量 DAT_001b636e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010dc2a
// 地址：0x10dc2a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010dc2a(int param_1)

{
  int iVar1;
  char local_a;
  char local_9;

  local_9 = '\0';
  local_a = '\0';
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_9);
  (**(code **)(param_1 + 0x3c0))(param_1,0x2d,&local_a);
  if (local_9 == '\0') {
    local_9 = *(char *)(param_1 + 0x56a);
  }
  iVar1 = FUN_0010baac(param_1,&DAT_001b636e,2,0x2a,0);
  if (*(char *)(param_1 + 0x415) != -0x28) {
    *(undefined1 *)(param_1 + 0x415) = 0xd8;
  }
  if (((*(char *)(param_1 + 0x1d) == '(') && (*(byte *)(param_1 + 0x4a8) < 0xb)) &&
     (local_a == '\x05')) {
    if (iVar1 == 5 || iVar1 == 2) {
      FUN_0010b6e2(param_1,0,0x14);
      if (local_9 == '\0') {
        halbtc8821c2ant_table(param_1,0,7);
        FUN_0010c330(param_1,0,1,0x6b);
      }
      else {
        halbtc8821c2ant_table(param_1,0,7);
        FUN_0010c330(param_1,0,1,0x6e);
      }
    }
    else {
      FUN_0010b6e2(param_1,0);
      halbtc8821c2ant_table(param_1,0,8);
      FUN_0010c330(param_1,0,1,0x74);
    }
  }
  else {
    FUN_0010b6e2(param_1,0);
    halbtc8821c2ant_table(param_1,0,8);
    if (local_9 == '\0') {
      FUN_0010c330(param_1,0,1,0x6a);
    }
    else {
      FUN_0010c330(param_1,0,1,0x6b);
    }
  }
  return;
}
