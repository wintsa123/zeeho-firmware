// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ac318、FUN_000abf44、FUN_000b05e8、FUN_000b31e8，使用字符串 "xmlRelaxNGParseElement: element has no childr…"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000b4338
// 地址：0xb4338
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b4338(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;

  puVar1 = (undefined4 *)FUN_000ac318();
  if (puVar1 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    iVar7 = *(int *)(param_2 + 0xc);
    *puVar1 = 4;
    puVar1[7] = uVar5;
    if (iVar7 == 0) {
      FUN_000abf44(param_1,param_2,0x3f9,"xmlRelaxNGParseElement: element has no children\n",0,0);
      return puVar1;
    }
    iVar2 = FUN_000b05e8(param_1,iVar7,puVar1);
    if ((iVar2 == 0) || (iVar7 = *(int *)(iVar7 + 0x18), iVar7 != 0)) {
      piVar8 = (int *)0x0;
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      do {
        piVar3 = (int *)FUN_000b31e8(param_1,iVar7);
        if (piVar3 == (int *)0x0) goto switchD_000b439e_default;
        piVar3[7] = (int)puVar1;
        switch(*piVar3) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
          if (piVar8 == (int *)0x0) {
            puVar1[6] = piVar3;
            piVar8 = piVar3;
            goto switchD_000b439e_default;
          }
          if ((*piVar8 == 4) && ((int *)puVar1[6] == piVar8)) {
            puVar4 = (undefined4 *)FUN_000ac318(param_1,param_2);
            puVar1[6] = puVar4;
            if (puVar4 == (undefined4 *)0x0) {
              puVar1[6] = piVar8;
            }
            else {
              puVar4[6] = piVar8;
              *puVar4 = 0x12;
            }
          }
          iVar7 = *(int *)(iVar7 + 0x18);
          piVar8[8] = (int)piVar3;
          piVar8 = piVar3;
          goto joined_r0x000b43d0;
        case 2:
          pcVar6 = "RNG Internal error, except found in element\n";
          break;
        case 6:
          pcVar6 = "RNG Internal error, param found in element\n";
          break;
        case 9:
          piVar3[8] = puVar1[9];
          puVar1[9] = piVar3;
          goto switchD_000b439e_default;
        case 0x14:
          pcVar6 = "RNG Internal error, start found in element\n";
          break;
        case -1:
          pcVar6 = "RNG Internal error, noop found in element\n";
          break;
        default:
          goto switchD_000b439e_default;
        }
        FUN_000abf44(param_1,param_2,0x3fa,pcVar6,0,0);
switchD_000b439e_default:
        iVar7 = *(int *)(iVar7 + 0x18);
joined_r0x000b43d0:
      } while (iVar7 != 0);
      *(undefined4 *)(param_1 + 0x2c) = uVar5;
    }
    else {
      FUN_000abf44(param_1,param_2,0x3fc,"xmlRelaxNGParseElement: element has no content\n",0,0);
    }
  }
  return puVar1;
}
