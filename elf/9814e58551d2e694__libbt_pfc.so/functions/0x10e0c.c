// 功能：实现 erase_block：清理、释放相关资源或注销对象；调用 ioctl、logsystem_get_level、__errno_location、printf，使用字符串 "[Bt_Stack][BT_PFC]%s [%s %d] Error: erase fa…"，根据条件分支处理，返回处理结果。
// 名称：erase_block
// 地址：0x10e0c
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

int erase_block(int param_1,undefined4 param_2,int param_3)

{
  int param5;
  uint uVar1;
  int *piVar2;
  undefined4 local_18;
  int iStack_14;

  local_18 = param_2;
  iStack_14 = param_3;
  param5 = ioctl(param_1,0x40084d02,&local_18);
  if ((param5 < 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    piVar2 = __errno_location();
    printf("[Bt_Stack][BT_PFC]%s [%s %d]  Error: erase failed no.%d ret = %d errno = %d\n",
           "bt_pfc.c","erase_block",0x9c,param_3,param5,*piVar2);
  }
  return param5;
}
