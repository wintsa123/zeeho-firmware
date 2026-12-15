// 功能：实现 str2bd_t：处理相关业务逻辑；调用 logsystem_get_level、puts、strtoul，使用字符串 "[Bt_Stack][BT_UTIL_BTADDR]src or addr NULL"，根据条件分支处理，包含循环遍历。
// 名称：str2bd_t
// 地址：0x10980
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

undefined4 str2bd_t(char *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  char *local_14;

  local_14 = param_1;
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]src or addr NULL");
    }
    uVar2 = 0xffffffff;
  }
  else {
    puVar4 = (undefined1 *)(param_2 + -1);
    do {
      uVar3 = strtoul(local_14,&local_14,0x10);
      local_14 = local_14 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (char)uVar3;
    } while (puVar4 != (undefined1 *)(param_2 + 5));
    uVar2 = 0;
  }
  return uVar2;
}
