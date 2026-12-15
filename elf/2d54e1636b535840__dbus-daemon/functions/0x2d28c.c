// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003802c、FUN_0002f548、FUN_000240bc、FUN_00037f44、type，使用字符串 "Unknown address type (examples of valid types…"，并访问全局量 DAT_0004243c，根据条件分支处理。
// 名称：FUN_0002d28c
// 地址：0x2d28c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002d28c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  Elf32_Dyn_ARM *pEVar5;
  int local_34 [3];
  uint local_28;
  undefined4 uStack_24;

  local_34[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = local_34 + 1;
  local_34[1] = 0;
  local_34[0] = 0;
  local_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  iVar2 = FUN_0003802c(param_1,&DAT_0004243c);
  iVar3 = FUN_0002f548();
  if (iVar2 == 0 || iVar3 != 0) {
    pcVar4 = FUN_0002e60c + 1;
    for (pEVar5 = (Elf32_Dyn_ARM *)&DAT_00058ef0;
        (iVar2 = (*pcVar4)(param_1,local_34,piVar1), 2 < iVar2 - 1U && (pEVar5 != _DYNAMIC));
        pEVar5 = (Elf32_Dyn_ARM *)&pEVar5->d_val) {
      pcVar4 = (code *)pEVar5->d_tag;
    }
    if (local_34[0] == 0) {
      iVar2 = FUN_000240bc(piVar1);
      if (iVar2 == 0) {
        FUN_00037f44(piVar1,0,0,
                     "Unknown address type (examples of valid types are \"tcp\" and on UNIX \"unix\")"
                    );
      }
      FUN_000241a4(piVar1,param_2);
      FUN_000305a8(iVar3);
      return local_34[0];
    }
    if (iVar3 != 0) {
      *(int *)(local_34[0] + 0x28) = iVar3;
    }
  }
  else {
    FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    local_34[0] = 0;
  }
  return local_34[0];
}
