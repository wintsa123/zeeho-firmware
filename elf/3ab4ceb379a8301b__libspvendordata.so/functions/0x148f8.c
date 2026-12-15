// 功能：实现 rwflow_erase_block：清理、释放相关资源或注销对象；调用 ioctl、__errno_location、__android_log_print，使用字符串 "RWFLOW"，根据条件分支处理，返回处理结果。
// 名称：rwflow_erase_block
// 地址：0x148f8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int rwflow_erase_block(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int iStack_14;

  iStack_14 = param_1[3];
  local_18 = param_2 * iStack_14;
  iVar1 = ioctl(param_1[1],0x40084d02,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    __android_log_print(6,"RWFLOW","%s [%s %d]  Error: erase failed %s no.%d ret = %d errno = %d",
                        "rwflow.c","rwflow_erase_block",0x176,*param_1,param_2,iVar1,*piVar2);
  }
  return iVar1;
}
