// 功能：实现 isbd_tnull：处理相关业务逻辑；调用 logsystem_get_level、puts、memcmp，使用字符串 "[Bt_Stack][BT_UTIL_BTADDR]why paddr is null p…"，根据条件分支处理，返回处理结果。
// 名称：isbd_tnull
// 地址：0x10a14
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

int isbd_tnull(void *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  uint local_c;
  undefined4 uStack_8;

  uStack_8 = param_3;
  if (param_1 == (void *)0x0) {
    local_10 = param_1;
    local_c = param_2;
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]why paddr is null pointer");
    }
    iVar2 = -1;
  }
  else {
    local_10 = (void *)0x0;
    local_c = param_2 & 0xffff0000;
    iVar2 = memcmp(&local_10,param_1,6);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}
