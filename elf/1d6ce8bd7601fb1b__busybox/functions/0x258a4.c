// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dd4e、FUN_0009ca14、FUN_00097222、FUN_0009dd58、FUN_0009dd94，操作全局量 DAT_000d9120、DAT_00090d47，根据条件分支处理，包含循环遍历。
// 名称：FUN_000258a4
// 地址：0x258a4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000258a4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint local_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [140];
  undefined *local_ac;
  undefined1 auStack_a8 [140];

  FUN_0009dd4e(param_1,0);
  FUN_0009ca14(param_3,&DAT_000d9120);
  FUN_00097222();
  FUN_0009dd58(param_1,&local_1b0);
  local_174 = local_1b0;
  uStack_170 = uStack_1ac;
  uStack_16c = uStack_1a8;
  local_164 = local_1a0;
  uStack_160 = uStack_19c;
  uStack_15c = uStack_198;
  uStack_158 = uStack_194;
  local_154 = local_190;
  uStack_150 = uStack_18c;
  uStack_14c = uStack_188;
  uStack_148 = uStack_184;
  local_144 = local_180;
  uStack_140 = uStack_17c;
  uStack_13c = uStack_178;
  local_168 = uStack_1a4 & 0xffffff87;
  FUN_0009dd94(param_1,0,&local_174);
  FUN_0008b6e8(auStack_a8,0,0x88);
  local_ac = &DAT_00090d47;
  FUN_0009bf5e(2,&local_ac,auStack_138);
  if (param_2 != 0) {
    FUN_000970b4(0xe,&local_ac);
    FUN_0009ea28(param_2);
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar2 = FUN_00097564(iVar2,iVar3 + 2);
    pcVar4 = (char *)(iVar2 + iVar3);
    iVar1 = FUN_0009ee90(param_1,pcVar4,1);
    if ((iVar3 == 0 && iVar1 == 0) || (iVar1 < 0)) {
      *pcVar4 = '\0';
      FUN_00090bae(iVar2);
      FUN_0008603c(iVar2);
      iVar2 = 0;
      goto LAB_00025958;
    }
  } while ((iVar1 != 0) &&
          (((*pcVar4 != '\r' && (*pcVar4 != '\n')) && (iVar3 = iVar3 + 1, iVar3 != 0xfff))));
  *(undefined1 *)(iVar2 + iVar3) = 0;
LAB_00025958:
  if (param_2 != 0) {
    FUN_0009ea28(0);
  }
  FUN_000970b4(2,auStack_138);
  FUN_0009dd94(param_1,0,&local_1b0);
  thunk_FUN_0008f50c(10);
  FUN_00097222();
  return iVar2;
}
