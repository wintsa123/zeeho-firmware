// 功能：实现 mnt_get_fstype：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_000194b0、blkid_new_probe_from_filename、blkid_probe_enable_superblocks，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_get_fstype
// 地址：0x19df4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_get_fstype(undefined4 param_1,uint *param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  char *pcVar6;
  char *local_24 [2];

  pFVar1 = stderr;
  if (DAT_00058808 << 0x1d < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
    FUN_000194b0(param_3,"get %s FS type",param_1);
  }
  if (param_3 == 0) {
    iVar2 = blkid_new_probe_from_filename(param_1);
    pcVar6 = (char *)0x0;
    if (iVar2 != 0) {
      blkid_probe_enable_superblocks(iVar2,1);
      blkid_probe_set_superblocks_flags(iVar2,0x20);
      iVar3 = blkid_do_safeprobe(iVar2);
      pFVar1 = stderr;
      if (DAT_00058808 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
        FUN_000194b0(0,"libblkid rc=%d",iVar3);
      }
      if ((iVar3 == 0) &&
         (iVar5 = blkid_probe_lookup_value(iVar2,&DAT_00040300,local_24,0), iVar5 == 0)) {
        pcVar6 = strdup(local_24[0]);
      }
      else {
        pcVar6 = (char *)0x0;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = (uint)(iVar3 == -2);
      }
      blkid_free_probe(iVar2);
      return pcVar6;
    }
  }
  else {
    local_24[0] = (char *)0x0;
    iVar2 = FUN_00019d68(param_3,param_1,&DAT_00040300,local_24);
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)(iVar2 == -2);
    }
    pcVar6 = local_24[0];
    if (iVar2 != 0) {
      pcVar6 = (char *)0x0;
    }
  }
  return pcVar6;
}
