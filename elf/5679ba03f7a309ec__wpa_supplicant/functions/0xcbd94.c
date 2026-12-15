// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cbd4c、memcmp、FUN_00020a34，使用字符串 "Could not read SSID from driver"，并访问全局量 LAB_000cbe6e，根据条件分支处理。
// 名称：FUN_000cbd94
// 地址：0xcbd94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cbd94(int param_1)

{
  size_t __n;
  int iVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  int *piVar5;
  size_t sVar6;
  uint uVar7;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [36];

  pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0xc);
  if ((pcVar4 == (code *)0x0) ||
     (__n = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),auStack_40), (int)__n < 0)) {
    pcVar3 = "Could not read SSID from driver";
  }
  else {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 8);
    if ((pcVar4 != (code *)0x0) &&
       (iVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),auStack_48), -1 < iVar1)) {
      if ((*(int **)(param_1 + 0xcc))[5] == 0) {
        uVar7 = *(uint *)(param_1 + 0x2e0) >> 4 & 1;
      }
      else {
        uVar7 = 0;
      }
      piVar5 = (int *)**(int **)(param_1 + 0xcc);
      do {
        if (piVar5 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_000cbd4c(param_1,piVar5);
        if (iVar1 == 0) {
          sVar6 = piVar5[5];
          iVar1 = piVar5[0xc];
          if (((sVar6 == __n) &&
              (((void *)piVar5[4] == (void *)0x0 ||
               (iVar2 = memcmp(auStack_40,(void *)piVar5[4],__n), iVar2 == 0)))) || (uVar7 != 0)) {
            if (iVar1 == 0) {
              return (int)piVar5;
            }
            iVar2 = memcmp(auStack_48,piVar5 + 6,6);
            if (iVar2 == 0) {
              return (int)piVar5;
            }
          }
          if ((piVar5[0x24] << 0x16 < 0) && ((piVar5[4] == 0 || (sVar6 == 0)))) {
            if (iVar1 == 0) {
              return (int)piVar5;
            }
          }
          else if ((iVar1 == 0) || (sVar6 != 0)) goto LAB_000cbe6e;
          iVar1 = memcmp(auStack_48,piVar5 + 6,6);
          if (iVar1 == 0) {
            return (int)piVar5;
          }
        }
LAB_000cbe6e:
        piVar5 = (int *)*piVar5;
      } while( true );
    }
    pcVar3 = "Could not read BSSID from driver";
  }
  FUN_00020a34(param_1,4,pcVar3);
  return 0;
}
