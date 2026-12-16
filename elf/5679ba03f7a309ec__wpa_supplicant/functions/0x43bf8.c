// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000440ce、memcmp、FUN_00043a00、free，使用字符串 "RSN: processing PMKSA candidate list"，并访问全局量 LAB_00043c28，根据条件分支处理。
// 名称：FUN_00043bf8
// 地址：0x43bf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043bf8(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *__ptr;

  if ((int *)(param_1 + 0x3c4) == *(int **)(param_1 + 0x3c4)) {
    return;
  }
  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
               "RSN: processing PMKSA candidate list");
  if ((*(int *)(param_1 + 0x3e0) == 0) && (*(int *)(param_1 + 0x474) == 2)) {
    iVar4 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[3])(**(undefined4 **)(param_1 + 0x3e4));
    if ((iVar4 == 9) && ((*(uint *)(param_1 + 0x480) & 0x30081) != 0)) {
      __ptr = *(int **)(param_1 + 0x3c4);
      piVar5 = (int *)**(int **)(param_1 + 0x3c4);
      while ((int *)(param_1 + 0x3c4) != __ptr) {
        piVar6 = __ptr + 2;
        iVar4 = FUN_000440ce(*(undefined4 *)(param_1 + 0x3bc),piVar6,0,0,0);
        iVar1 = memcmp((void *)(param_1 + 0x45c),piVar6,6);
        if ((iVar1 != 0) && ((iVar4 == 0 || (*(int *)(iVar4 + 0x74) != 0)))) {
          FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                       "RSN: PMKSA candidate %02x:%02x:%02x:%02x:%02x:%02x selected for pre-authentication"
                       ,(char)__ptr[2],*(undefined1 *)((int)__ptr + 9),
                       *(undefined1 *)((int)__ptr + 10),*(undefined1 *)((int)__ptr + 0xb),
                       (char)__ptr[3],*(undefined1 *)((int)__ptr + 0xd));
          iVar4 = *__ptr;
          piVar5 = (int *)__ptr[1];
          *(int **)(iVar4 + 4) = piVar5;
          *piVar5 = iVar4;
          uVar3 = *(undefined4 *)(param_1 + 0x400);
          *__ptr = 0;
          __ptr[1] = 0;
          FUN_00043a00(param_1,piVar6,uVar3);
          free(__ptr);
          return;
        }
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                     "RSN: PMKSA candidate %02x:%02x:%02x:%02x:%02x:%02x does not need pre-authentication anymore"
                     ,(char)__ptr[2],*(undefined1 *)((int)__ptr + 9),
                     *(undefined1 *)((int)__ptr + 10),*(undefined1 *)((int)__ptr + 0xb),
                     (char)__ptr[3],*(undefined1 *)((int)__ptr + 0xd));
        if (iVar4 != 0) {
          (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xd])
                    (**(undefined4 **)(param_1 + 0x3e4),0,piVar6,iVar4 + 4,0,iVar4 + 0x14,
                     *(undefined4 *)(iVar4 + 0x54),0,0,*(undefined4 *)(iVar4 + 0x5c));
        }
        iVar4 = *__ptr;
        piVar6 = (int *)__ptr[1];
        *(int **)(iVar4 + 4) = piVar6;
        *piVar6 = iVar4;
        free(__ptr);
        __ptr = piVar5;
        piVar5 = (int *)*piVar5;
      }
      iVar4 = *(int *)(param_1 + 0x3e4);
      pcVar2 = "RSN: no more pending PMKSA candidates";
      goto LAB_00043c28;
    }
  }
  iVar4 = *(int *)(param_1 + 0x3e4);
  pcVar2 = "RSN: not in suitable state for new pre-authentication";
LAB_00043c28:
  FUN_00020a34(*(undefined4 *)(iVar4 + 4),2,pcVar2);
  return;
}
