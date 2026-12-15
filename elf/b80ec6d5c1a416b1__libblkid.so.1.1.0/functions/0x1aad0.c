// 功能：实现 blkid_do_wipe：处理相关业务逻辑；调用 blkid_probe_lookup_value、__strtoull_internal、blkid_probe_get_fd、getpid、fprintf，使用字符串 "SBMAGIC_OFFSET"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_do_wipe
// 地址：0x1aad0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_do_wipe(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  ssize_t sVar2;
  __pid_t param2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  uint __n;
  undefined1 *__s;
  undefined4 uVar6;
  longlong lVar7;
  __off64_t _Var8;
  int iStack_2038;
  uint local_2034;
  timespec local_2030;
  undefined1 auStack_2028 [8196];

  piVar5 = *(int **)(param_1 + 0xa8);
  __s = auStack_2028;
  iStack_2038 = 0;
  local_2034 = 0;
  if (piVar5 != (int *)0x0) {
    if (*(int *)*piVar5 == 0) {
      iVar1 = blkid_probe_lookup_value(param_1,"SBMAGIC_OFFSET",&iStack_2038,0);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = blkid_probe_lookup_value(param_1,"SBMAGIC",0,&local_2034);
    }
    else {
      if (*(int *)*piVar5 != 2) {
        return 0;
      }
      iVar1 = blkid_probe_lookup_value(param_1,"PTMAGIC_OFFSET",&iStack_2038);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = blkid_probe_lookup_value(param_1,"PTMAGIC",0,&local_2034);
    }
    if (((iVar1 != 0) || (local_2034 == 0)) || (iStack_2038 == 0)) {
      return 0;
    }
    lVar7 = __strtoull_internal(iStack_2038,0,10);
    lVar7 = lVar7 + *(longlong *)(param_1 + 8);
    uVar6 = (undefined4)((ulonglong)lVar7 >> 0x20);
    iVar1 = blkid_probe_get_fd(param_1);
    param0 = stderr;
    if (-1 < iVar1) {
      if (0x2000 < local_2034) {
        local_2034 = 0x2000;
      }
      if (DAT_0004f5b4 << 0x17 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
        if (param_2 == 0) {
          puVar4 = &DAT_000388c4;
        }
        else {
          puVar4 = &DAT_00037d64;
        }
        FUN_00019368("do_wipe [offset=0x%llx (%llu), len=%zu, chain=%s, idx=%d, dryrun=%s]\n",uVar6,
                     (int)lVar7,uVar6,lVar7,local_2034,*(undefined4 *)(*piVar5 + 4),piVar5[4],puVar4
                    );
      }
      _Var8 = lseek64(iVar1,lVar7,0);
      __n = local_2034;
      if (_Var8 != -1) {
        memset(__s,0,local_2034);
        if (param_2 != 0) {
          blkid_probe_hide_range(param_1);
          uVar6 = blkid_probe_step_back(param_1);
          return uVar6;
        }
        if (__n == 0) {
          return 0;
        }
        piVar5 = __errno_location();
        do {
          *piVar5 = 0;
          sVar2 = write(iVar1,__s,__n);
          iVar3 = *piVar5;
          if (sVar2 < 1) {
            if (iVar3 != 4 && iVar3 != 0xb) {
              return 0xffffffff;
            }
          }
          else {
            __n = __n - sVar2;
            __s = __s + sVar2;
            if (__n == 0) {
              if (iVar3 == 0xb) {
                local_2030.tv_nsec = 250000000;
                local_2030.tv_sec = __n;
                nanosleep(&local_2030,(timespec *)0x0);
              }
              fsync(iVar1);
              *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffffffdf;
              uVar6 = blkid_probe_step_back(param_1);
              return uVar6;
            }
          }
          if (iVar3 == 0xb) {
            local_2030.tv_sec = 0;
            local_2030.tv_nsec = 250000000;
            nanosleep(&local_2030,(timespec *)0x0);
          }
        } while( true );
      }
    }
  }
  return 0xffffffff;
}
