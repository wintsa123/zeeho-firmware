// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6ef0、FUN_000e6f10、FUN_000dbd74、FUN_000e88fc，使用字符串 "ERROR: AddressSanitizer: %s: %p %p "，并访问全局量 DAT_00115a58，按多分支选择处理路径。
// 名称：FUN_0003b1e8
// 地址：0x3b1e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003b1e8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  iVar2 = FUN_000e8f74();
  if (iVar2 == 0) {
    puVar5 = &DAT_00115a58;
  }
  else {
    puVar5 = &DAT_001005c8;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar5);
  switch(*(undefined4 *)(param_1 + 0x414)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    switch(*(undefined4 *)(param_1 + 0x4b4)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      FUN_000e6f10("ERROR: AddressSanitizer: %s: %p %p\n",param_1 + 4,
                   *(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x4b8));
      if (iVar2 == 0) {
        puVar5 = &DAT_00115a58;
      }
      else {
        puVar5 = &DAT_00100060;
      }
      FUN_000e6ef0(&DAT_000fff88,puVar5);
      cVar1 = DAT_001899b9;
      local_438 = auStack_42c;
      local_430 = 0;
      uStack_434 = 0;
      local_2c = 0;
      uVar6 = *(undefined4 *)(param_1 + 0x408);
      uVar7 = *(undefined4 *)(param_1 + 0x40c);
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,uVar7,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          uVar3 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,uVar7,0,uVar3,uVar4,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      break;
    default:
      goto switchD_0003b218_default;
    }
    break;
  default:
switchD_0003b218_default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a18();
  }
  FUN_000e8534(&local_438);
  switch(*(undefined4 *)(param_1 + 0x414)) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",*(undefined4 *)(param_1 + 0x418));
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x418);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x418);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x418);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x418,0);
    break;
  default:
    goto switchD_0003b2a8_default;
  }
  switch(*(undefined4 *)(param_1 + 0x4b4)) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",*(undefined4 *)(param_1 + 0x4b8));
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x4b8);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x4b8);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x4b8);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x4b8,0);
    break;
  default:
switchD_0003b2a8_default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  FUN_000e8fc0(param_1 + 4,&local_438,0);
  return;
}
