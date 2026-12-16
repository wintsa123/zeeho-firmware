// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000204c8，使用字符串 "FT: Parse FTE subelements"，并访问全局量 LAB_0004506e，按多分支选择处理路径。
// 名称：FUN_00045010
// 地址：0x45010
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00045010(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;

  if (param_4 == 0) {
    iVar2 = 0x52;
  }
  else {
    iVar2 = 0x5a;
  }
  puVar3 = (undefined1 *)(param_1 + iVar2);
  *(int *)(param_3 + 8) = param_1;
  *(int *)(param_3 + 0xc) = param_2;
  FUN_00020888(2,"FT: Parse FTE subelements",puVar3,param_2 - iVar2);
  do {
    if ((param_1 + param_2) - (int)puVar3 < 2) {
      return 0;
    }
    uVar4 = (uint)(byte)puVar3[1];
    puVar5 = puVar3 + 2;
    if ((param_1 + param_2) - (int)puVar5 < (int)uVar4) {
      FUN_000204c8(2,"FT: Truncated subelement");
      return 0;
    }
    switch(*puVar3) {
    case 1:
      if (uVar4 != 6) {
        pcVar1 = "FT: Invalid R1KH-ID length in FTIE: %d";
LAB_0004506e:
        FUN_000204c8(2,pcVar1,uVar4);
        return 0xffffffff;
      }
      *(undefined1 **)(param_3 + 0x10) = puVar5;
      break;
    case 2:
      *(undefined1 **)(param_3 + 0x14) = puVar5;
      *(uint *)(param_3 + 0x18) = uVar4;
      break;
    case 3:
      if (0x2f < uVar4 - 1) {
        pcVar1 = "FT: Invalid R0KH-ID length in FTIE: %d";
        goto LAB_0004506e;
      }
      *(undefined1 **)(param_3 + 0x1c) = puVar5;
      *(uint *)(param_3 + 0x20) = uVar4;
      break;
    case 4:
      *(undefined1 **)(param_3 + 0x44) = puVar5;
      *(uint *)(param_3 + 0x48) = uVar4;
      break;
    default:
      FUN_000204c8(2,"FT: Unknown subelem id %u");
      break;
    case 6:
      *(undefined1 **)(param_3 + 0x4c) = puVar5;
      *(uint *)(param_3 + 0x50) = uVar4;
    }
    puVar3 = puVar5 + uVar4;
  } while( true );
}
