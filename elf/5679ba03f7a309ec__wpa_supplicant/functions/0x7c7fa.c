// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c44e、FUN_0007c2f0、FUN_000204c8、FUN_0007c310、FUN_000252fa，使用字符串 "IKEV2: No Encrypted payload in SA_AUTH"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c7fa
// 地址：0x7c7fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0007c7fa(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5
                   ,int param_6,uint param_7,int *param_8)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *__ptr;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  size_t __size;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_3c [24];

  piVar1 = (int *)(param_3 + 0xc);
  piVar2 = (int *)(param_3 + 4);
  if (param_4 == 0) {
    piVar1 = (int *)(param_3 + 0x10);
    piVar2 = (int *)(param_3 + 8);
  }
  iVar5 = *piVar2;
  iVar11 = *piVar1;
  if (param_6 == 0) {
    pcVar6 = "IKEV2: No Encrypted payload in SA_AUTH";
  }
  else {
    puVar3 = (undefined4 *)FUN_0007c44e(param_1,param_5);
    if (puVar3 == (undefined4 *)0x0) {
      pcVar6 = "IKEV2: Unsupported encryption type";
    }
    else {
      iVar9 = puVar3[2];
      uVar13 = FUN_0007c2f0(param_2);
      iVar7 = (int)((ulonglong)uVar13 >> 0x20);
      iVar4 = (int)uVar13;
      if (iVar4 == 0) {
        FUN_000204c8(3,"IKEV2: Unsupported intergrity type");
        return (void *)0x0;
      }
      if (param_7 < (uint)(iVar9 + 1 + *(int *)(iVar4 + 8))) {
        pcVar6 = "IKEV2: No room for IV or Integrity Checksum";
      }
      else {
        iVar10 = param_7 - *(int *)(iVar4 + 8);
        iVar12 = param_6 + iVar10;
        if (iVar5 == 0) {
          pcVar6 = "IKEV2: No SK_a available";
        }
        else {
          iVar5 = FUN_0007c310(param_2,iVar5,*(undefined4 *)(param_3 + 0x20),iVar7,iVar12 - iVar7,
                               auStack_3c);
          if (iVar5 < 0) {
            pcVar6 = "IKEV2: Failed to calculate integrity hash";
          }
          else {
            iVar5 = FUN_000252fa(iVar12,auStack_3c,*(undefined4 *)(iVar4 + 8));
            if (iVar5 == 0) {
              if (iVar11 != 0) {
                __size = iVar10 - iVar9;
                __ptr = malloc(__size);
                if (__ptr == (void *)0x0) {
                  return (void *)0x0;
                }
                iVar5 = FUN_0007c4e0(*puVar3,iVar11,*(undefined4 *)(param_3 + 0x24),param_6,
                                     iVar9 + param_6,__ptr,__size);
                if (-1 < iVar5) {
                  uVar8 = (uint)*(byte *)((int)__ptr + (__size - 1));
                  if (uVar8 + 1 <= __size) {
                    *param_8 = (__size - 1) - uVar8;
                    return __ptr;
                  }
                  FUN_000204c8(3,"IKEV2: Invalid padding in encrypted payload");
                }
                free(__ptr);
                return (void *)0x0;
              }
              pcVar6 = "IKEV2: No SK_e available";
            }
            else {
              pcVar6 = "IKEV2: Incorrect Integrity Checksum Data";
            }
          }
        }
      }
    }
  }
  FUN_000204c8(3,pcVar6);
  return (void *)0x0;
}
