// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_000975d8、FUN_0008b8ec、FUN_0008603c、FUN_0008b908，使用字符串 "/proc/%u/exe"，并访问全局量 DAT_000d9234，根据条件分支处理。
// 名称：FUN_0002cc7c
// 地址：0x2cc7c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002cc7c(undefined4 param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 auStack_94 [17];
  undefined1 auStack_83 [27];
  int local_68;
  undefined1 local_61;

  if (DAT_000d9234 != 0) {
    iVar3 = FUN_0009d060(auStack_83 + 3,"/proc/%u/exe",param_1);
    iVar4 = FUN_000975d8(auStack_83 + 3);
    if (iVar4 == 0) {
      bVar1 = false;
    }
    else {
      iVar5 = FUN_0008b8ec(DAT_000d9234,iVar4);
      bVar1 = iVar5 == 0;
    }
    FUN_0008603c(iVar4);
    if (!bVar1) {
      FUN_0008b908(auStack_83 + iVar3,"cmdline");
      iVar3 = FUN_000971b6(auStack_83 + 3,DAT_000d923c,DAT_000d9240);
      if (iVar3 < 1) {
        return;
      }
      *(undefined1 *)(DAT_000d923c + iVar3) = 0;
      iVar3 = FUN_0008b8ec(DAT_000d9234,DAT_000d923c);
      if (iVar3 != 0) {
        return;
      }
    }
  }
  if (DAT_000d9230 != 0) {
    FUN_0009d060(auStack_83 + 3,"/proc/%u/stat",param_1);
    iVar3 = FUN_000971b6(auStack_83 + 3,auStack_83 + 3,0x1f);
    if (iVar3 < 0) {
      return;
    }
    local_61 = 0;
    iVar3 = FUN_0008b864(auStack_83 + 3,0x28);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = iVar3 + 1;
    puVar7 = (undefined1 *)FUN_0008bab0(iVar3,0x29);
    if (puVar7 == (undefined1 *)0x0) {
      return;
    }
    *puVar7 = 0;
    uVar8 = FUN_0008b934(iVar3);
    if (0xe < uVar8) {
      return;
    }
    iVar3 = FUN_0008b8ec(iVar3,DAT_000d9230);
    if (iVar3 != 0) {
      return;
    }
  }
  if (DAT_000d922c != 0) {
    FUN_0009d060(auStack_94,"/proc/%u",param_1);
    iVar3 = FUN_0009c2f6(auStack_94,auStack_83 + 3);
    if (iVar3 != 0) {
      return;
    }
    if (local_68 != DAT_000d9244) {
      return;
    }
  }
  puVar6 = (undefined4 *)FUN_00097610(8);
  puVar2 = puVar6;
  *puVar6 = DAT_000d9228;
  DAT_000d9228 = puVar2;
  puVar6[1] = param_1;
  return;
}
