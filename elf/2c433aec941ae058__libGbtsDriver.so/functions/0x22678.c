// 功能：实现 config_destroy：清理、释放相关资源或注销对象；调用 driver_get_log_level、fprintf、free，使用字符串 "[GOC-E] config d is null%s"，并访问全局量 DAT_00132e3c，根据条件分支处理。
// 名称：config_destroy
// 地址：0x22678
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void config_destroy(void)

{
  int iVar1;

  if (DAT_00132e3c == (void *)0x0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] config d is null%s","\n");
      return;
    }
  }
  else {
    free(DAT_00132e3c);
    DAT_00132e3c = (void *)0x0;
  }
  return;
}
