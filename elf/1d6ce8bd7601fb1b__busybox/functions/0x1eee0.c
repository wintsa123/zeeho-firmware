// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f66c、CARRY4、FUN_000974ee、FUN_000259ac，使用字符串 "%llu"，并访问全局量 DAT_000a6b34，根据条件分支处理。
// 名称：FUN_0001eee0
// 地址：0x1eee0
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001eee0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;

  if (param_1 == 0 && param_2 == 0) {
    return "0";
  }
  uVar5 = param_2;
  uVar4 = param_1;
  if (1 < param_3) {
    uVar4 = (uint)((ulonglong)param_1 * (ulonglong)param_3);
    uVar5 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) + param_3 * param_2;
  }
  if (param_4 == 0) {
    pcVar1 = "%llu";
    puVar2 = &DAT_000a6b34;
    uVar3 = 0;
    while( true ) {
      uVar7 = CONCAT44(uVar5,uVar4);
      bVar6 = uVar5 == 0;
      if (uVar5 == 0) {
        bVar6 = uVar4 < 0x400;
      }
      if (bVar6) break;
      uVar3 = uVar4 & 0x3ff;
      puVar2 = puVar2 + 1;
      pcVar1 = "%llu.%u%c";
      uVar4 = uVar4 >> 10 | uVar5 << 0x16;
      uVar3 = uVar3 * 10 + 0x200 >> 10;
      uVar5 = uVar5 >> 10;
    }
    if (uVar3 == 10) {
      uVar7 = CONCAT44(uVar5 + (0xfffffffe < uVar4),uVar4 + 1);
      if (param_3 == 0) {
        pcVar1 = "%llu%*c";
      }
      uVar3 = (uint)(param_3 == 0);
    }
    else if (param_3 == 0) {
      if (4 < uVar3) {
        bVar6 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        uVar5 = uVar5 + bVar6;
      }
      uVar7 = CONCAT44(uVar5,uVar4);
      pcVar1 = "%llu%*c";
      uVar3 = 1;
    }
  }
  else {
    uVar7 = FUN_0008f66c(uVar4 + (param_4 >> 1),uVar5 + CARRY4(uVar4,param_4 >> 1),param_4,0,param_1
                         ,param_2,param_3);
    param_3 = (uint)((ulonglong)uVar7 >> 0x20);
    puVar2 = &DAT_000a6b34;
    pcVar1 = "%llu";
    uVar3 = 0;
  }
  FUN_000974ee(pcVar1,param_3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar3,*puVar2);
  pcVar1 = (char *)FUN_000259ac();
  return pcVar1;
}
