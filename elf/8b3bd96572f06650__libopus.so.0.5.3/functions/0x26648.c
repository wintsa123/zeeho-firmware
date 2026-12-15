// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028fcc、FUN_00025e94、FUN_00028a58、memcpy、FUN_0002229c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026648
// 地址：0x26648
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00026648(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  int local_8c;
  undefined1 auStack_88 [30];
  short asStack_6a [16];
  short sStack_4a;
  short local_48 [18];

  psVar4 = asStack_6a + 1;
  local_8c = (int)((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x11cc) * -0x41892 + 0xc4a0000) >>
                  0x10);
  if (*(int *)(param_1 + 0x11fc) == 2) {
    local_8c = local_8c + (local_8c >> 1);
  }
  FUN_00028fcc(psVar4,param_3,*(undefined4 *)(param_1 + 0x1238));
  if ((*(int *)(param_1 + 0x1230) != 1) || (3 < *(char *)(param_1 + 0x12bf))) {
    FUN_00025e94(param_1 + 0x12a8,param_3,*(undefined4 *)(param_1 + 0x1274),psVar4,local_8c,
                 *(undefined4 *)(param_1 + 0x1254),(int)*(char *)(param_1 + 0x12bd));
    FUN_00028a58((void *)((int)param_2 + 0x20),param_3,*(undefined4 *)(param_1 + 0x1238));
    memcpy(param_2,(void *)((int)param_2 + 0x20),*(int *)(param_1 + 0x1238) << 1);
    return;
  }
  FUN_0002229c(auStack_88,param_4,param_3,(int)*(char *)(param_1 + 0x12bf),
               *(undefined4 *)(param_1 + 0x1238));
  FUN_00028fcc(local_48,auStack_88,*(undefined4 *)(param_1 + 0x1238));
  cVar1 = *(char *)(param_1 + 0x12bf);
  if (0 < *(int *)(param_1 + 0x1238)) {
    psVar3 = asStack_6a;
    psVar2 = &sStack_4a;
    psVar5 = psVar3 + *(int *)(param_1 + 0x1238);
    do {
      psVar3 = psVar3 + 1;
      psVar2 = psVar2 + 1;
      *psVar3 = (short)((uint)((int)*psVar2 * (int)(short)((short)cVar1 * (short)cVar1 * 0x800)) >>
                       0x10) + (*psVar3 >> 1);
    } while (psVar5 != psVar3);
  }
  FUN_00025e94(param_1 + 0x12a8,param_3,*(undefined4 *)(param_1 + 0x1274),psVar4,local_8c,
               *(undefined4 *)(param_1 + 0x1254),(int)*(char *)(param_1 + 0x12bd));
  FUN_00028a58((int)param_2 + 0x20,param_3,*(undefined4 *)(param_1 + 0x1238));
  FUN_0002229c(auStack_88,param_4,param_3,(int)*(char *)(param_1 + 0x12bf),
               *(undefined4 *)(param_1 + 0x1238));
  FUN_00028a58(param_2,auStack_88,*(undefined4 *)(param_1 + 0x1238));
  return;
}
