// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00050798、FUN_00048fb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000484cc
// 地址：0x484cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000484cc(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar9;
  char *pcVar8;
  uint uVar10;
  char cVar11;
  undefined1 auStack_268 [12];
  byte local_25c;
  short local_150;
  short local_14e;
  undefined1 auStack_148 [13];
  char acStack_13b [279];

  memcpy(auStack_268,(void *)(param_1 + 0x3ff8),0x120);
  local_25c = *(byte *)(param_1 + 0x4004);
  uVar10 = (uint)local_25c;
  sVar2 = *(short *)(param_1 + 0x4110);
  sVar3 = *(short *)(param_1 + 0x4112);
  if (*(int *)(param_1 + 8) == 0) {
    return 0xffffd8f3;
  }
  uVar7 = *(uint *)(param_1 + 4);
  cVar11 = '\0';
  if (((uVar7 & 1) != 0) &&
     (((cVar1 = *(char *)(param_1 + 0x31ad), cVar1 != '\0' || (*(char *)(param_1 + 0x3cc0) != '\0'))
      || (cVar11 = '\0', *(int *)(param_1 + 0x14) != 0)))) {
    *(undefined1 *)(param_1 + 0x4004) = 0;
    iVar5 = FUN_00050798(*(undefined4 *)(param_1 + 0x10),param_1 + 0x18,param_1 + 0x31b0,
                         (void *)(param_1 + 0x3ff8));
    if (iVar5 != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x31ad) = 0;
    *(undefined1 *)(param_1 + 0x3cc0) = 0;
    uVar7 = *(uint *)(param_1 + 4);
    cVar11 = cVar1;
  }
  if ((int)(uVar7 << 0x1e) < 0) {
    local_150 = sVar2;
    local_14e = sVar3;
    memcpy(auStack_148,auStack_268,0x120);
    if (*(byte *)(param_1 + 0x4004) == uVar10) {
      bVar4 = false;
      if (uVar10 != 0) {
        bVar4 = false;
        pcVar6 = acStack_13b;
        pcVar9 = (char *)(param_1 + 0x4005);
        do {
          pcVar8 = pcVar9 + 1;
          if (*pcVar9 != *pcVar6) {
            bVar4 = true;
          }
          if (pcVar9[3] != pcVar6[3]) {
            bVar4 = true;
          }
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar8;
        } while (pcVar8 != (char *)(param_1 + 0x4005) + uVar10);
      }
      if (((*(short *)(param_1 + 0x4110) == sVar2) && (*(short *)(param_1 + 0x4112) == sVar3)) &&
         (cVar11 == '\0' && !bVar4)) {
        return 0;
      }
    }
    FUN_00048fb0(*(undefined4 *)(param_1 + 0xc),param_1 + 0x18,(uint)*(byte *)(param_1 + 0x4004),
                 param_1 + 0x4005,param_1 + 0x4008);
  }
  return 0;
}
