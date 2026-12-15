// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202d824、FUN_4202d8f0、FUN_4202d520，操作全局量 LAB_4202df28，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4202de4c
// 地址：0x4202de4c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202de4c(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int local_38;
  int iStack_34;

  iVar2 = FUN_4202d4dc(&local_38);
  uVar5 = 0;
  if (iVar2 != 0) {
    puVar6 = (undefined1 *)(param_2 + *param_1);
    puVar7 = (undefined1 *)(*param_1 + param_1[1]);
    if (puVar7 != puVar6) {
      bVar1 = true;
      do {
        puVar4 = puVar6 + 1;
        switch(*puVar6) {
        case 0x30:
          bVar3 = 0;
          iVar2 = 0;
          break;
        case 0x31:
          bVar3 = 1;
          iVar2 = 1;
          break;
        case 0x32:
          bVar3 = 2;
          iVar2 = 2;
          break;
        case 0x33:
          bVar3 = 3;
          iVar2 = 3;
          break;
        case 0x34:
          bVar3 = 4;
          iVar2 = 4;
          break;
        case 0x35:
          bVar3 = 5;
          iVar2 = 5;
          break;
        case 0x36:
          bVar3 = 6;
          iVar2 = 6;
          break;
        case 0x37:
          bVar3 = 7;
          iVar2 = 7;
          break;
        case 0x38:
          bVar3 = 8;
          iVar2 = 8;
          break;
        case 0x39:
          bVar3 = 9;
          iVar2 = 9;
          break;
        default:
          goto switchD_4202de88_caseD_3a;
        case 0x41:
        case 0x61:
          bVar3 = 10;
          iVar2 = 10;
          break;
        case 0x42:
        case 0x62:
          bVar3 = 0xb;
          iVar2 = 0xb;
          break;
        case 0x43:
        case 99:
          bVar3 = 0xc;
          iVar2 = 0xc;
          break;
        case 0x44:
        case 100:
          bVar3 = 0xd;
          iVar2 = 0xd;
          break;
        case 0x45:
        case 0x65:
          bVar3 = 0xe;
          iVar2 = 0xe;
          break;
        case 0x46:
        case 0x66:
          bVar3 = 0xf;
          iVar2 = 0xf;
        }
        if (bVar1) {
          iVar2 = FUN_4202d824(&local_38,iVar2 << 4);
          if (iVar2 == 0) goto LAB_4202df28;
        }
        else {
          *(byte *)(local_38 + iStack_34 + -1) = bVar3 | *(byte *)(local_38 + iStack_34 + -1);
        }
        bVar1 = (bool)(bVar1 ^ 1);
        puVar6 = puVar4;
      } while (puVar7 != puVar4);
    }
switchD_4202de88_caseD_3a:
    iVar2 = FUN_4202d8f0(&local_38,0,param_4,param_5);
    if (iVar2 == 0) {
LAB_4202df28:
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
      if (param_3 != (int *)0x0) {
        uVar5 = 1;
        *param_3 = (int)puVar6 - *param_1;
      }
    }
    FUN_4202d520(&local_38);
  }
  return uVar5;
}
