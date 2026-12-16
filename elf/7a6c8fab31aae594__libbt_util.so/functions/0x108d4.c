// 功能：实现 dupbd_t：处理相关业务逻辑；调用 logsystem_get_level、puts、BT_GL_Malloc、printf，使用字符串 "[Bt_Stack][BT_UTIL_BTADDR]addr NULL"，根据条件分支处理，读写参数对象字段。
// 名称：dupbd_t
// 地址：0x108d4
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

undefined4 * dupbd_t(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]addr NULL");
    }
  }
  else {
    puVar2 = (undefined4 *)BT_GL_Malloc(6);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
      return puVar2;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_UTIL_BTADDR]%s BT_GL_Malloc failed\n","dupbd_t");
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}
