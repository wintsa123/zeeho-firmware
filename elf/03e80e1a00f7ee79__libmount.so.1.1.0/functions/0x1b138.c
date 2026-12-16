// 功能：实现 mnt_fs_print_debug：输出日志或调试信息；调用 fwrite、mnt_fs_get_source、fprintf、mnt_fs_get_target、mnt_fs_get_fstype，使用字符串 "------ fs: "，根据条件分支处理，返回处理结果。
// 名称：mnt_fs_print_debug
// 地址：0x1b138
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_print_debug(int param_1,FILE *param_2)

{
  char *pcVar1;
  int iVar2;
  intmax_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;

  if (param_2 == (FILE *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  fwrite("------ fs:\n",1,0xb,param_2);
  pcVar1 = (char *)mnt_fs_get_source(param_1);
  fprintf(param_2,"source: %s\n",pcVar1);
  pcVar1 = (char *)mnt_fs_get_target(param_1);
  fprintf(param_2,"target: %s\n",pcVar1);
  pcVar1 = (char *)mnt_fs_get_fstype(param_1);
  fprintf(param_2,"fstype: %s\n",pcVar1);
  iVar2 = mnt_fs_get_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_options(param_1);
    fprintf(param_2,"optstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_vfs_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_vfs_options(param_1);
    fprintf(param_2,"VFS-optstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_fs_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_fs_options(param_1);
    fprintf(param_2,"FS-opstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_user_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_user_options(param_1);
    fprintf(param_2,"user-optstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_optional_fields(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_optional_fields(param_1);
    fprintf(param_2,"optional-fields: \'%s\'\n",pcVar1);
  }
  iVar2 = mnt_fs_get_attributes(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_attributes(param_1);
    fprintf(param_2,"attributes: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_root(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_root(param_1);
    fprintf(param_2,"root:   %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_swaptype(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_swaptype(param_1);
    fprintf(param_2,"swaptype: %s\n",pcVar1);
  }
  lVar4 = mnt_fs_get_size(param_1);
  if (lVar4 == 0) {
    lVar4 = mnt_fs_get_usedsize(param_1);
  }
  else {
    iVar3 = mnt_fs_get_size(param_1);
    fprintf(param_2,"size: %jd\n",iVar3);
    lVar4 = mnt_fs_get_usedsize(param_1);
  }
  if (lVar4 == 0) {
    iVar2 = mnt_fs_get_priority(param_1);
  }
  else {
    iVar3 = mnt_fs_get_usedsize(param_1);
    fprintf(param_2,"usedsize: %jd\n",iVar3);
    iVar2 = mnt_fs_get_priority(param_1);
  }
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_priority(param_1);
    fprintf(param_2,"priority: %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_bindsrc(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_bindsrc(param_1);
    fprintf(param_2,"bindsrc: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_freq(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_freq(param_1);
    fprintf(param_2,"freq:   %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_passno(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_passno(param_1);
    fprintf(param_2,"pass:   %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_id(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_id(param_1);
    fprintf(param_2,"id:     %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_parent_id(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_parent_id(param_1);
    fprintf(param_2,"parent: %d\n",iVar2);
  }
  lVar4 = mnt_fs_get_devno(param_1);
  if (lVar4 != 0) {
    uVar5 = mnt_fs_get_devno(param_1);
    uVar6 = mnt_fs_get_devno(param_1);
    fprintf(param_2,"devno:  %d:%d\n",
            (uint)((ulonglong)uVar5 >> 0x20) & 0xfffff000 | (uint)uVar5 >> 8 & 0xfff,
            (uint)uVar6 >> 0xc & 0xffffff00 | (int)((ulonglong)uVar6 >> 0x20) << 0x14 |
            (uint)uVar6 & 0xff);
  }
  iVar2 = mnt_fs_get_tid(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_tid(param_1);
    fprintf(param_2,"tid:    %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_comment(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_comment(param_1);
    fprintf(param_2,"comment: \'%s\'\n",pcVar1);
  }
  return 0;
}
