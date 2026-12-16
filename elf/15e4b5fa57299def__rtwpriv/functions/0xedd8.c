// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000eadc、FUN_00020420、FUN_0000ea48、FUN_0000eb40、FUN_00009138，使用字符串 "/data"，并访问全局量 DAT_00039270，根据条件分支处理。
// 名称：FUN_0000edd8
// 地址：0xedd8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int * FUN_0000edd8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint extraout_r1;
  char *pcVar7;
  int iVar8;

  piVar3 = (int *)FUN_0000eadc();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar8 = 0;
  do {
    iVar4 = FUN_00020420((&DAT_00039270)[iVar8 * 2],param_1);
    if (iVar4 == 0) {
      piVar5 = (int *)FUN_0000ea48(piVar3,&DAT_00039270 + iVar8 * 2);
      if (piVar5 != (int *)0x0) {
        return piVar5;
      }
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x33);
  uVar6 = FUN_0000eb40(param_1);
  if (uVar6 < 10000) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 2;
    return (int *)0x0;
  }
  FUN_0002fa04(uVar6,100000);
  uVar2 = FUN_0002f95c(uVar6,100000);
  FUN_0000ec24(extraout_r1,uVar2,piVar3 + 0xc);
  if (extraout_r1 < 10000) {
    pcVar7 = "/";
  }
  else {
    pcVar7 = "/data";
  }
  FUN_00009040(piVar3 + 0x1c,pcVar7);
  iVar8 = FUN_00009040(piVar3 + 0x24,"/system/bin/sh");
  *piVar3 = (int)(piVar3 + 0xc);
  piVar3[4] = (int)(piVar3 + 0x1c);
  piVar3[2] = uVar6;
  piVar3[3] = uVar6;
  piVar3[5] = iVar8;
  return piVar3;
}
