// 功能：实现 mnt_cache_read_tags：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_000194b0、strcmp、blkid_new_probe_from_filename，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_000586d8，根据条件分支处理。
// 名称：mnt_cache_read_tags
// 地址：0x19ad4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_cache_read_tags(int *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  char *__ptr;
  __pid_t _Var4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int local_70;
  undefined4 local_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c [4];
  undefined *local_2c;

  pFVar1 = stderr;
  local_50[0] = DAT_000586d8;
  local_50[1] = DAT_000586dc;
  local_50[2] = DAT_000586e0;
  local_50[3] = DAT_000586e4;
  local_3c[0] = DAT_000586ec;
  local_3c[1] = DAT_000586f0;
  local_3c[2] = DAT_000586f4;
  local_3c[3] = DAT_000586f8;
  local_40 = DAT_000586e8;
  local_2c = PTR_s_PART_ENTRY_NAME_000586fc;
  if (param_2 == (char *)0x0 || param_1 == (int *)0x0) {
    uVar3 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x1d < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
      FUN_000194b0(param_1,"tags for %s requested",param_2);
    }
    iVar8 = param_1[1];
    if (iVar8 != 0) {
      iVar6 = *param_1;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        if ((*(int *)(iVar6 + 8) << 0x1c < 0) &&
           (iVar2 = strcmp(*(char **)(iVar6 + 4),param_2), iVar2 == 0)) {
          return 0;
        }
        iVar6 = iVar6 + 0xc;
      } while (iVar9 != iVar8);
    }
    iVar8 = blkid_new_probe_from_filename(param_2);
    if (iVar8 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      blkid_probe_enable_superblocks(iVar8,1);
      blkid_probe_set_superblocks_flags(iVar8,0x2a);
      blkid_probe_enable_partitions(iVar8,1);
      blkid_probe_set_partitions_flags(iVar8,4);
      uVar3 = blkid_do_safeprobe(iVar8);
      pFVar1 = stderr;
      if (uVar3 != 0) {
LAB_00019c32:
        blkid_free_probe(iVar8);
        if (-2 < (int)uVar3) {
          uVar3 = 0xffffffff;
        }
        return uVar3;
      }
      if (DAT_00058808 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
        FUN_000194b0(param_1,"reading tags for: %s",param_2);
      }
      iVar6 = 0;
      local_70 = 0;
      puVar7 = local_50;
      do {
        uVar5 = *puVar7;
        iVar9 = FUN_00019878(param_1,param_2,uVar5);
        pFVar1 = stderr;
        if (iVar9 == 0) {
          iVar9 = blkid_probe_lookup_value(iVar8,local_3c[iVar6],&local_54,0);
          if (iVar9 == 0) {
            local_70 = local_70 + 1;
            __ptr = strdup(param_2);
            if (__ptr == (char *)0x0) goto LAB_00019c32;
            iVar9 = FUN_000196b8(param_1,uVar5,local_54,__ptr,8);
            if (iVar9 != 0) {
              free(__ptr);
              goto LAB_00019c32;
            }
          }
        }
        else if (DAT_00058808 << 0x1d < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
          FUN_000194b0(param_1,"\ntag %s already cached",uVar5);
        }
        pFVar1 = stderr;
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 != 5);
      if (DAT_00058808 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
        FUN_000194b0(param_1,"\tread %zd tags",local_70);
      }
      blkid_free_probe(iVar8);
      uVar3 = (uint)(local_70 == 0);
    }
  }
  return uVar3;
}
