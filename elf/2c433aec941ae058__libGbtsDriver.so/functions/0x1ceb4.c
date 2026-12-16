// 功能：设置 cusetom_id。
// 名称：set_cusetom_id
// 地址：0x1ceb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 set_cusetom_id(char *param_1)

{
  size_t __n;
  int iVar1;
  undefined4 uVar2;

  __n = strlen(param_1);
  if (__n == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    memcpy(g_custom_code,param_1,__n);
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 1;
    }
    else {
      fprintf(stderr,"[GOC-E] set id :%s%s",g_custom_code,"\n");
      uVar2 = 1;
    }
  }
  return uVar2;
}
