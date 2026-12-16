// 功能：实现 cmpbd_t：处理相关业务逻辑；调用 memcmp、logsystem_get_level、puts，使用字符串 "[Bt_Stack][BT_UTIL_BTADDR]src or tgt NULL"，根据条件分支处理，返回处理结果。
// 名称：cmpbd_t
// 地址：0x10928
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

int cmpbd_t(void *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_2 != (void *)0x0) && (param_1 != (void *)0x0)) {
    iVar1 = memcmp(param_1,param_2,6);
    return iVar1;
  }
  uVar2 = logsystem_get_level();
  if (2 < uVar2) {
    puts("[Bt_Stack][BT_UTIL_BTADDR]src or tgt NULL");
  }
  return -1;
}
