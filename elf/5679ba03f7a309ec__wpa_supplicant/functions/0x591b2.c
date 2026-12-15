// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_00059270，根据条件分支处理，包含循环遍历。
// 名称：FUN_000591b2
// 地址：0x591b2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000591b2(int param_1,char *param_2,void *param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_38;
  int local_34;

  pvVar1 = memset(param_3,0,0x400);
  local_34 = param_1 + 0x40;
  local_38 = 0;
  iVar6 = param_1;
  do {
    if (*(uint *)(param_1 + 0x3fc) <= local_38) {
      return;
    }
    pcVar5 = param_2;
    for (uVar9 = 0; uVar9 < *(uint *)(param_2 + 0x3fc); uVar9 = uVar9 + 1) {
      if (*pcVar5 == *(char *)(local_34 + -0x40)) {
        iVar4 = *(int *)((int)pvVar1 + 0x3fc);
        iVar3 = iVar4 * 0x44;
        *(char *)((int)pvVar1 + iVar3) = *pcVar5;
        iVar11 = iVar6;
        for (uVar10 = 0; uVar10 < *(uint *)(iVar6 + 0x40); uVar10 = uVar10 + 1) {
          pcVar8 = pcVar5;
          for (uVar7 = 0; uVar7 < *(uint *)(pcVar5 + 0x40); uVar7 = uVar7 + 1) {
            if (pcVar8[1] == *(char *)(iVar11 + 1)) {
              iVar2 = *(int *)((int)pvVar1 + iVar3 + 0x40);
              *(char *)((int)pvVar1 + iVar2 + iVar3 + 1) = pcVar8[1];
              iVar2 = iVar2 + 1;
              *(int *)((int)pvVar1 + iVar3 + 0x40) = iVar2;
              if (iVar2 == 0x3c) goto LAB_00059270;
            }
            pcVar8 = pcVar8 + 1;
          }
          iVar11 = iVar11 + 1;
        }
LAB_00059270:
        if ((*(int *)((int)pvVar1 + iVar4 * 0x44 + 0x40) != 0) &&
           (*(int *)((int)pvVar1 + 0x3fc) = iVar4 + 1, iVar4 + 1 == 0xf)) {
          return;
        }
      }
      pcVar5 = pcVar5 + 0x44;
    }
    iVar6 = iVar6 + 0x44;
    local_38 = local_38 + 1;
    local_34 = local_34 + 0x44;
  } while( true );
}
