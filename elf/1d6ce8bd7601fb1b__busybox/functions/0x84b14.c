// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008b6e8、software_interrupt、FUN_000989e6、FUN_0008f66c、FUN_00098a72，操作全局量 DAT_000a55ee、DAT_000dafbc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00084b14
// 地址：0x84b14
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00084b14(uint param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  uint local_140;
  int aiStack_13c [3];
  uint local_130;
  int local_12c;
  int local_124;
  uint local_10c;

  if (param_1 < 0xf9) {
    uVar2 = (uint)*(short *)(&DAT_000a55ee + param_1 * 2);
    if (uVar2 != 0) {
      if (-2 < (int)uVar2) {
        return uVar2;
      }
      if (-0x101 < (int)uVar2) {
        switch((char)*(short *)(&DAT_000a55ee + param_1 * 2)) {
        case '\x01':
          return 0x31069;
        case '\x02':
          return 0x20000;
        case '\x03':
          return 0x8000;
        case '\x04':
          return DAT_000dafbc;
        case '\x05':
        case '\v':
          return 0x7fffffff;
        case '\x06':
        case '\a':
          local_140 = 1;
          FUN_0008b6e8(aiStack_13c,0,0x7c);
          software_interrupt(0);
          iVar4 = 0;
          uVar2 = 0;
          do {
            while (bVar1 = *(byte *)((int)aiStack_13c + iVar4 + -4), bVar1 != 0) {
              uVar2 = uVar2 + 1;
              *(byte *)((int)aiStack_13c + iVar4 + -4) = bVar1 & bVar1 - 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != 0x80);
          return uVar2;
        case '\b':
        case '\t':
          FUN_000989e6(&local_140);
          if (local_10c == 0) {
            local_10c = 1;
          }
          if (param_1 != 0x55) {
            local_130 = local_12c + local_124;
          }
          uVar6 = FUN_0008f66c((int)((ulonglong)local_10c * (ulonglong)local_130),
                               (int)((ulonglong)local_10c * (ulonglong)local_130 >> 0x20),
                               DAT_000dafbc,0);
          iVar4 = (int)((ulonglong)uVar6 >> 0x20);
          uVar2 = (uint)uVar6;
          bVar5 = iVar4 == 0;
          if (iVar4 == 0) {
            bVar5 = uVar2 < 0x80000000;
          }
          if (!bVar5) {
            uVar2 = 0x7fffffff;
          }
          return uVar2;
        case '\n':
          return 0;
        default:
          return uVar2;
        }
      }
      FUN_00098a72(uVar2 & 0x3fff,&local_140);
      if (aiStack_13c[0] == -1 && local_140 == 0xffffffff) {
        return 0xffffffff;
      }
      bVar5 = aiStack_13c[0] == 0;
      if (aiStack_13c[0] == 0) {
        bVar5 = local_140 < 0x80000000;
      }
      if (!bVar5) {
        return 0x7fffffff;
      }
      return local_140;
    }
  }
  puVar3 = (undefined4 *)FUN_000986b4();
  *puVar3 = 0x16;
  return 0xffffffff;
}
