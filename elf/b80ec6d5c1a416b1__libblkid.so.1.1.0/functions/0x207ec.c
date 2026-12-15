// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019604、getpid、fprintf、FUN_0001f75c、calloc，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00020826，根据条件分支处理。
// 名称：FUN_000207ec
// 地址：0x207ec
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000207ec(int param_1,int param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  uint uVar8;
  char *pcVar9;
  void *pvVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;

  if ((param_1 == 0) || (*(int *)(param_2 + 0x10) < -1)) {
    return -0x16;
  }
  FUN_00019604();
  if (*(int *)(param_1 + 0x30) << 0x1b < 0) {
    return 1;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
LAB_00020826:
    pFVar1 = stderr;
    if ((*(int *)(param_1 + 0x44) != 0 || *(int *)(param_1 + 0x40) != 0) ||
       (-1 < *(int *)(param_1 + 0x34) << 0x1e)) {
      if ((int)(DAT_0004f5b4 << 0x17) < 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("--> starting probing loop [PARTS idx=%d]",*(undefined4 *)(param_2 + 0x10));
      }
      goto LAB_00020872;
    }
LAB_000208f2:
    iVar11 = 1;
LAB_0002094c:
    iVar4 = iVar11;
    if (*(int *)(param_2 + 0xc) != 0) goto LAB_00020952;
  }
  else {
    pvVar10 = *(void **)(param_2 + 0x18);
    if (pvVar10 == (void *)0x0) {
      pvVar10 = calloc(1,0x1c);
      if (pvVar10 == (void *)0x0) goto LAB_00020826;
      *(void **)(param_2 + 0x18) = pvVar10;
    }
    FUN_0001f7e8(pvVar10);
    pFVar1 = stderr;
    if ((int)(DAT_0004f5b4 << 0x17) < 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_0001f75c("parts: initialized partitions list (size=%d)",
                   *(undefined4 *)((int)pvVar10 + 0xc));
      goto LAB_00020826;
    }
    if ((*(int *)(param_1 + 0x44) == 0 && *(int *)(param_1 + 0x40) == 0) &&
       (*(int *)(param_1 + 0x34) << 0x1e < 0)) goto LAB_000208f2;
LAB_00020872:
    pFVar1 = stderr;
    if (*(int *)(param_2 + 0x10) < 0) {
      uVar8 = 0;
LAB_00020880:
      iVar11 = 1;
      do {
        *(uint *)(param_2 + 0x10) = uVar8;
        if ((*(uint **)(param_2 + 0x14) == (uint *)0x0) ||
           (-1 < (int)((**(uint **)(param_2 + 0x14) >> (uVar8 & 0xff)) << 0x1f))) {
          iVar11 = FUN_0001f8c8(param_1,(&DAT_0004f438)[uVar8],param_2);
          pFVar1 = stderr;
          if (iVar11 < 0) {
            if (-1 < (int)(DAT_0004f5b4 << 0x17)) {
              return iVar11;
            }
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
            FUN_0001f75c("<-- leaving probing loop (failed=%d) [PARTS idx=%d]",iVar11,
                         *(undefined4 *)(param_2 + 0x10));
            iVar4 = iVar11;
            goto LAB_00020952;
          }
          if (iVar11 == 0) {
            pcVar9 = *(char **)(&DAT_0004f438)[uVar8];
            if (*(int *)(param_2 + 0xc) == 0) {
              sVar6 = strlen(pcVar9);
              FUN_0001a634(param_1,"PTTYPE",pcVar9,sVar6 + 1);
              if ((DAT_0004f5b4 & 0x100) == 0) {
                iVar11 = 0;
                if (*(int *)(param_2 + 0xc) != 0) {
                  return 0;
                }
                goto LAB_000209f8;
              }
            }
            else if (-1 < (int)(DAT_0004f5b4 << 0x17)) {
              return 0;
            }
            pFVar1 = stderr;
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
            FUN_0001f75c("<-- leaving probing loop (type=%s) [PARTS idx=%d]",pcVar9,
                         *(undefined4 *)(param_2 + 0x10));
            goto LAB_0002094c;
          }
        }
        pFVar1 = stderr;
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0xd);
      if ((int)(DAT_0004f5b4 << 0x17) < 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("<-- leaving probing loop (failed=%d) [PARTS idx=%d]",iVar11,
                     *(undefined4 *)(param_2 + 0x10));
        iVar4 = iVar11;
        if (iVar11 != 1) goto LAB_00020952;
        goto LAB_0002094c;
      }
      if (iVar11 != 1) {
        return iVar11;
      }
    }
    else {
      uVar8 = *(int *)(param_2 + 0x10) + 1;
      if (uVar8 < 0xd) goto LAB_00020880;
      if ((int)(DAT_0004f5b4 << 0x17) < 0) {
        iVar11 = 1;
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("<-- leaving probing loop (failed=%d) [PARTS idx=%d]",1,
                     *(undefined4 *)(param_2 + 0x10));
        goto LAB_0002094c;
      }
      iVar11 = 1;
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      return iVar11;
    }
  }
LAB_000209f8:
  iVar3 = FUN_0001fc1c(param_1);
  pFVar1 = stderr;
  iVar4 = iVar11;
  if (-1 < iVar3 << 0x1d) goto LAB_00020952;
  if ((int)(DAT_0004f5b4 << 0x17) < 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_0001f75c("parts: start probing for partition entry");
    if (-1 < *(int *)(param_1 + 0x30) << 0x1b) goto LAB_00020a14;
    goto LAB_00020c40;
  }
  if (*(int *)(param_1 + 0x30) << 0x1b < 0) {
LAB_00020c0a:
    iVar4 = 1;
LAB_00020b70:
    if (iVar11 == 1) {
      return iVar4;
    }
  }
  else {
LAB_00020a14:
    lVar12 = blkid_probe_get_devno(param_1);
    if ((lVar12 != 0) && (iVar4 = FUN_0001b5c0(param_1), iVar4 != 0)) {
      uVar13 = blkid_probe_get_partitions();
      if (((int)uVar13 == 0) ||
         (iVar3 = blkid_partlist_devno_to_partition
                            ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)lVar12,
                             (int)((ulonglong)lVar12 >> 0x20)), iVar3 == 0)) goto LAB_00020c40;
      iVar5 = blkid_partition_get_table();
      uVar14 = blkid_probe_get_devno(iVar4);
      if ((iVar5 != 0) && (pcVar9 = (char *)blkid_parttable_get_type(iVar5), pcVar9 != (char *)0x0))
      {
        sVar6 = strlen(pcVar9);
        FUN_0001a634(param_1,"PART_ENTRY_SCHEME",pcVar9,sVar6 + 1);
      }
      pcVar9 = (char *)blkid_partition_get_name(iVar3);
      if (pcVar9 != (char *)0x0) {
        sVar6 = strlen(pcVar9);
        FUN_0001a634(param_1,"PART_ENTRY_NAME",pcVar9,sVar6 + 1);
      }
      pcVar9 = (char *)blkid_partition_get_uuid(iVar3);
      if (pcVar9 != (char *)0x0) {
        sVar6 = strlen(pcVar9);
        FUN_0001a634(param_1,"PART_ENTRY_UUID",pcVar9,sVar6 + 1);
      }
      pcVar9 = (char *)blkid_partition_get_type_string(iVar3);
      if (pcVar9 == (char *)0x0) {
        uVar7 = blkid_partition_get_type(iVar3);
        FUN_0001a690(param_1,"PART_ENTRY_TYPE",&DAT_00039a8c,uVar7);
      }
      else {
        sVar6 = strlen(pcVar9);
        FUN_0001a634(param_1,"PART_ENTRY_TYPE",pcVar9,sVar6 + 1);
      }
      lVar12 = blkid_partition_get_flags(iVar3);
      if (lVar12 != 0) {
        blkid_partition_get_flags(iVar3);
        FUN_0001a690(param_1,"PART_ENTRY_FLAGS","0x%llx");
      }
      uVar7 = blkid_partition_get_partno(iVar3);
      FUN_0001a690(param_1,"PART_ENTRY_NUMBER","%d",uVar7);
      blkid_partition_get_start(iVar3);
      FUN_0001a690(param_1,"PART_ENTRY_OFFSET",&DAT_00039ac4);
      blkid_partition_get_size(iVar3);
      uVar7 = extraout_r1;
      FUN_0001a690(param_1,"PART_ENTRY_SIZE",&DAT_00039ac4);
      FUN_0001a690(param_1,"PART_ENTRY_DISK","%u:%u",
                   (uint)uVar14 >> 8 & 0xfff | (uint)((uVar14 & 0xfffff000000000ff) >> 0x20),
                   (uint)uVar14 >> 0xc & 0xffffff00 | (int)(uVar14 >> 0x20) << 0x14 |
                   (uint)(uVar14 & 0xfffff000000000ff),uVar7);
      pFVar1 = stderr;
      iVar4 = 0;
      if ((DAT_0004f5b4 & 0x100) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("parts: end probing for partition entry [success]");
        iVar4 = 0;
        goto LAB_00020c74;
      }
      goto LAB_00020b70;
    }
LAB_00020c40:
    pFVar1 = stderr;
    if (-1 < (int)(DAT_0004f5b4 << 0x17)) goto LAB_00020c0a;
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_0001f75c("parts: end probing for partition entry [nothing]");
    iVar4 = 1;
LAB_00020c74:
    if (iVar11 == 1) goto LAB_00020952;
  }
  iVar4 = 0;
LAB_00020952:
  pFVar1 = stderr;
  if ((int)(DAT_0004f5b4 << 0x17) < 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_0001f75c("partitions probe done [rc=%d]",iVar4);
    return iVar4;
  }
  return iVar4;
}
