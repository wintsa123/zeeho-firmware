// 功能：实现 mnt_fs_set_fstype：设置、写入或发送数据；调用 strdup、FUN_0001a8f0，根据条件分支处理，返回处理结果。
// 名称：mnt_fs_set_fstype
// 地址：0x1a950
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_set_fstype(int param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    uVar2 = FUN_0001a8f0(param_1,pcVar1);
    return uVar2;
  }
  return 0xfffffff4;
}
