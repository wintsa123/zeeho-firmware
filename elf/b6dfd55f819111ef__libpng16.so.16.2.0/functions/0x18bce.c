// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021984、memcpy、FUN_0001ef5e、png_error、FUN_00021688，使用字符串 "bad adaptive filter value"，并访问全局量 LAB_00018c60，按多分支选择处理路径。
// 名称：FUN_00018bce
// 地址：0x18bce
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00018bce(int param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_1c;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;

  local_14 = *(undefined1 *)(param_1 + 0x29f);
  local_1c = *(int *)(param_1 + 0x25c);
  local_13 = *(undefined1 *)(param_1 + 0x2a0);
  local_12 = *(ushort *)(param_1 + 0x2a2) << 8 | *(ushort *)(param_1 + 0x2a2) >> 8;
  uVar4 = (uint)*(byte *)(param_1 + 0x2a2);
  local_18 = uVar4;
  if (7 < uVar4) {
    local_18 = (uint)(*(byte *)(param_1 + 0x2a2) >> 3);
  }
  local_18 = local_18 * local_1c;
  if (uVar4 < 8) {
    local_18 = local_18 + 7 >> 3;
  }
  bVar1 = **(byte **)(param_1 + 0x26c);
  if (bVar1 != 0) {
    if (4 < bVar1) {
      pcVar2 = "bad adaptive filter value";
      goto LAB_00018c60;
    }
    FUN_00021984(param_1,&local_1c,*(byte **)(param_1 + 0x26c) + 1,*(int *)(param_1 + 0x268) + 1,
                 bVar1);
  }
  memcpy(*(void **)(param_1 + 0x268),*(void **)(param_1 + 0x26c),local_18 + 1);
  if (*(int *)(param_1 + 0x1c4) != 0) {
    FUN_0001ef5e(param_1,&local_1c);
  }
  if (*(byte *)(param_1 + 0x2a7) == 0) {
    *(byte *)(param_1 + 0x2a7) = local_12._1_1_;
    if (*(byte *)(param_1 + 0x2a6) < local_12._1_1_) {
      pcVar2 = "progressive row overflow";
LAB_00018c60:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar2);
    }
  }
  else if (*(byte *)(param_1 + 0x2a7) != local_12._1_1_) {
    pcVar2 = "internal progressive row size calculation error";
    goto LAB_00018c60;
  }
  if ((*(char *)(param_1 + 0x29c) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
    iVar3 = *(int *)(param_1 + 0x26c) + 1;
    goto LAB_00018d92;
  }
  if (*(byte *)(param_1 + 0x29d) < 6) {
    FUN_00021688(&local_1c,*(int *)(param_1 + 0x26c) + 1);
  }
  switch(*(undefined1 *)(param_1 + 0x29d)) {
  case 0:
    iVar3 = 8;
    do {
      if (*(char *)(param_1 + 0x29d) != '\0') break;
      FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_0001872a(param_1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(char *)(param_1 + 0x29d) == '\x02') {
      iVar3 = 4;
      do {
        FUN_00018bb0(param_1,0);
        FUN_0001872a(param_1);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
      } while (*(char *)(param_1 + 0x29d) == '\x02');
    }
    if (*(char *)(param_1 + 0x29d) == '\x04') {
      if (4 < *(uint *)(param_1 + 0x24c)) {
        return;
      }
      FUN_00018bb0(param_1,0);
      FUN_0001872a(param_1);
      if (*(char *)(param_1 + 0x29d) == '\x04') {
        FUN_00018bb0(param_1,0);
        FUN_0001872a(param_1);
      }
    }
    if (*(char *)(param_1 + 0x29d) != '\x06') {
      return;
    }
    if (4 < *(uint *)(param_1 + 0x24c)) {
      return;
    }
    goto LAB_00018d90;
  case 1:
    iVar3 = 8;
    do {
      if (*(char *)(param_1 + 0x29d) != '\x01') break;
      FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_0001872a(param_1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(char *)(param_1 + 0x29d) != '\x02') {
      return;
    }
    iVar3 = 4;
    do {
      FUN_00018bb0(param_1,0);
      FUN_0001872a(param_1);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return;
      }
    } while (*(char *)(param_1 + 0x29d) == '\x02');
    return;
  case 2:
    iVar3 = 4;
    do {
      if (*(char *)(param_1 + 0x29d) != '\x02') break;
      FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_0001872a(param_1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = 4;
    do {
      if (*(char *)(param_1 + 0x29d) != '\x02') break;
      FUN_00018bb0(param_1,0);
      FUN_0001872a(param_1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    break;
  case 3:
    iVar3 = 4;
    do {
      if (*(char *)(param_1 + 0x29d) != '\x03') break;
      FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_0001872a(param_1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    break;
  case 4:
    FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
    FUN_0001872a(param_1);
    if (*(char *)(param_1 + 0x29d) == '\x04') {
      FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
      FUN_0001872a(param_1);
      if (*(char *)(param_1 + 0x29d) != '\x04') goto LAB_00018d02;
      FUN_00018bb0(param_1,0);
      FUN_0001872a(param_1);
      if (*(char *)(param_1 + 0x29d) != '\x04') goto LAB_00018d02;
      iVar3 = 0;
      goto LAB_00018e82;
    }
    goto LAB_00018d02;
  case 5:
    FUN_00018bb0(param_1,*(int *)(param_1 + 0x26c) + 1);
    FUN_0001872a(param_1);
    if (*(char *)(param_1 + 0x29d) != '\x05') goto LAB_00018d02;
  default:
    iVar3 = *(int *)(param_1 + 0x26c) + 1;
LAB_00018e82:
    FUN_00018bb0(param_1,iVar3);
    FUN_0001872a(param_1);
LAB_00018d02:
    bVar5 = *(char *)(param_1 + 0x29d) == '\x06';
    goto LAB_00018e40;
  }
  if (*(char *)(param_1 + 0x29d) == '\x04') {
    FUN_00018bb0(param_1,0);
    FUN_0001872a(param_1);
    bVar5 = *(char *)(param_1 + 0x29d) == '\x04';
LAB_00018e40:
    if (bVar5) {
LAB_00018d90:
      iVar3 = 0;
LAB_00018d92:
      FUN_00018bb0(param_1,iVar3);
      FUN_0001872a(param_1);
    }
  }
  return;
}
