// 功能：QCA6125 补丁 0x429d0，先检查 0x531cc 返回值并按需处理关联对象，检查 +0x76 最低位，再遍历共享指针进行后续通知。
// 名称：FUN_00108050
// 地址：0x108050
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x429d0 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108050(char *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uStack_1c;

  iVar7 = 0;
  iVar3 = FUN_0011884c();
  if (iVar3 != 0) {
    FUN_0011873c(*(undefined4 *)(param_1 + 0x14));
    FUN_00118710();
  }
  uStack_1c = param_2;
  if ((*(ushort *)(param_1 + 0x76) & 1) != 0) {
    uStack_1c = 0x16;
  }
  (*(code *)*_DAT_00042cf0)(param_1);
  if ((*(char *)(_DAT_00042cf4 + 0x16) != '\0') && ((char *)*_DAT_00042cf8 == param_1)) {
    iVar3 = _DAT_00042cf4;
    if ((int)((uint)*(ushort *)(param_1 + 0x76) << 0x1e) < 0) {
      (*(code *)*_DAT_00042cfc)(param_1,uStack_1c,*(ushort *)(param_1 + 0x76) & 4);
    }
    if (((*(char *)(iVar3 + 0x16) == '\x1a') || (*(char *)(iVar3 + 0x16) == '\x18')) &&
       (*(int *)(param_1 + 0x14) == *(int *)(*_DAT_00042cf8 + 0x14))) {
      if (*param_1 == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = 2;
      }
      (*(code *)*_DAT_00042d00)
                (*(int *)(param_1 + 0x14),param_1,uVar5,uStack_1c,*(ushort *)(param_1 + 0x76) & 4);
      param_3 = 0;
    }
    (*(code *)*_DAT_00042d04)(0);
  }
  if (param_3 == 1) {
    (*(code *)*_DAT_00042d08)(param_1[0x75],0,uStack_1c);
  }
  if ((*param_1 == '\x02') || (*param_1 == '\x03')) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x164) + (uint)(byte)param_1[1] * 4 + 0x98)
         = 0;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x164) + 0x1d) == '\0') {
      (*(code *)*_DAT_00042d20)(param_1[1]);
    }
    else {
      *(undefined2 *)
       (*(int *)(*(int *)(param_1 + 0x14) + 0x164) + (uint)(byte)param_1[1] * 2 + 0x88) = 0;
    }
  }
  else {
    (*(code *)*_DAT_00042d10)(_DAT_00042d0c,param_1 + 0x28);
  }
  puVar2 = _DAT_00042ce0;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_00042ce0 = *_DAT_00042ce0 << 1 | uVar4;
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    func_0x00055404(*(undefined1 *)(iVar3 + 0x14),0x4c);
    (**(code **)(_DAT_00042d14 + extraout_r1 * 4))(iVar3);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x16) = *(undefined1 *)(*(int *)(param_1 + 8) + 0x14);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x14) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x12) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x13) = 0;
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x10) = 0;
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar2 & 1) == 1);
  }
  *puVar2 = *puVar2 >> 1;
  (*(code *)*_DAT_00042d18)(param_1);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *puVar2 = *puVar2 << 1 | uVar4;
  disableIRQinterrupts();
  uVar4 = 0;
  while (((pcVar6 = *(char **)(_DAT_00042d1c + uVar4 * 4), pcVar6 == (char *)0x0 ||
          (*(int *)(pcVar6 + 8) == 0)) || (pcVar6 == param_1))) {
    uVar4 = uVar4 + 1 & 0xff;
    if (1 < uVar4) {
LAB_00042b50:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((*puVar2 & 1) == 1);
      }
      *puVar2 = *puVar2 >> 1;
      if (iVar7 != 0) {
        (*(code *)*_DAT_00042d24)(iVar7);
      }
      return;
    }
  }
  iVar7 = *(int *)(_DAT_00042d1c + uVar4 * 4);
  goto LAB_00042b50;
}
