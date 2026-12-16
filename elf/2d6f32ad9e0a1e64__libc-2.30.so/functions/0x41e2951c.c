// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_41e29fa0、coprocessor_movefromRt、FUN_41e2a074、ExclusiveAccess，使用字符串 "netgroup"，并访问全局量 DAT_41e64298，根据条件分支处理。
// 名称：FUN_41e2951c
// 地址：0x41e2951c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e2951c(char *param_1,int param_2)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  void *__ptr;
  size_t sVar4;
  int *piVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_4c;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 uStack_30;
  size_t local_2c;

  sVar1 = strlen(param_1);
  iVar8 = 0;
  piVar2 = (int *)FUN_41e29fa0(0x15,"netgroup",&DAT_41e64298,&local_3c);
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    if (piVar2 == (int *)0xffffffff) goto LAB_41e295fe;
    iVar3 = FUN_41e2a074(0x13,param_1,sVar1 + 1,piVar2,0x10);
    if (iVar3 == 0) goto LAB_41e295fe;
    iVar9 = *piVar2;
    local_38 = *(undefined4 *)(iVar3 + 0x18);
    local_34 = *(int *)(iVar3 + 0x1c);
    uStack_30 = *(undefined4 *)(iVar3 + 0x20);
    sVar7 = *(size_t *)(iVar3 + 0x24);
    local_2c = sVar7;
    if (*(int *)(iVar9 + 8) == local_3c) {
      if (local_34 == 1) {
        __ptr = (void *)(iVar3 + 0x28);
        iVar3 = -1;
        goto LAB_41e29662;
      }
      iVar3 = -1;
      goto LAB_41e2961a;
    }
    local_4c = -2;
    while( true ) {
      iVar3 = *(int *)(iVar9 + 8);
      if (iVar3 == local_3c) {
        piVar5 = piVar2 + 3;
        goto LAB_41e29598;
      }
      local_3c = iVar3;
      if (((-1 < iVar3 << 0x1f) && (iVar8 = iVar8 + 1, iVar8 != 5)) && (local_4c != -1)) break;
      piVar5 = piVar2 + 3;
      do {
        iVar3 = piVar2[3];
        do {
          ExclusiveAccess(piVar5);
          bVar10 = *piVar5 == iVar3;
          if (!bVar10) goto LAB_41e295f0;
          bVar10 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar10);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_41e295f0:
      } while (!bVar10);
      if (iVar3 == 1) {
        FUN_41e29d18(piVar2);
      }
      if (local_4c == -1) {
        return -1;
      }
      piVar2 = (int *)0xffffffff;
LAB_41e295fe:
      iVar3 = FUN_41e2a164(param_1,sVar1 + 1,0x13,&local_38,0x10);
      sVar7 = local_2c;
      if (iVar3 == -1) {
        DAT_41e64764 = 1;
        local_4c = -1;
      }
      else {
        if (local_34 == 1) {
          __ptr = malloc(local_2c);
          if (__ptr == (void *)0x0) {
            local_4c = -1;
          }
          else {
            sVar4 = FUN_41e29b78(iVar3,__ptr);
            if (sVar4 == sVar7) {
LAB_41e29662:
              *(void **)(param_2 + 0x10) = __ptr;
              *(size_t *)(param_2 + 0x14) = sVar7;
              *(void **)(param_2 + 0x18) = __ptr;
              local_4c = 1;
              *(undefined4 *)(param_2 + 0x20) = 0;
              *(undefined4 *)(param_2 + 0x24) = 0;
              *(undefined4 *)(param_2 + 0x1c) = 1;
              *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
              goto LAB_41e2962a;
            }
            local_4c = -1;
            free(__ptr);
          }
        }
        else {
LAB_41e2961a:
          if (local_34 == -1) {
            DAT_41e64764 = 1;
            local_4c = -1;
          }
          else {
            local_4c = 0;
            *(undefined4 *)((undefined *)0x8 + iVar6) = 0;
          }
LAB_41e2962a:
          if (iVar3 == -1) goto LAB_41e29638;
        }
        __close_nocancel(iVar3);
      }
LAB_41e29638:
      if (piVar2 == (int *)0xffffffff) {
        return local_4c;
      }
      iVar9 = *piVar2;
    }
  } while( true );
LAB_41e29598:
  iVar6 = piVar2[3];
  do {
    ExclusiveAccess(piVar5);
    bVar10 = *piVar5 == iVar6;
    if (!bVar10) goto LAB_41e295b0;
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = iVar6 + -1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_41e295b0:
  if (bVar10) {
    if (iVar6 == 1) {
      FUN_41e29d18(piVar2);
      return local_4c;
    }
    return local_4c;
  }
  goto LAB_41e29598;
}
