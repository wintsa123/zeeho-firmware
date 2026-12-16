// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、FUN_00055ac0、FUN_00055be0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00056280
// 地址：0x56280
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_00056280(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iStack_1c;

  switch(param_2) {
  case 2:
  case 3:
  case 5:
  case 10:
    if (param_3 != 0) {
      uVar1 = xmlStringCurrentChar(0,param_3,&iStack_1c);
      iVar5 = iStack_1c;
      iVar2 = FUN_00055ac0(param_1,uVar1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = xmlStringCurrentChar(0,param_3 + iVar5,&iStack_1c);
      iVar5 = param_3 + iVar5 + iStack_1c;
      while (iVar3 = FUN_00055be0(param_1,iVar2), iVar3 != 0) {
        iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
        iVar5 = iVar5 + iStack_1c;
      }
      return (uint)(iVar2 == 0);
    }
    break;
  case 4:
  case 6:
    if (param_3 != 0) {
      uVar1 = xmlStringCurrentChar(0,param_3,&iStack_1c);
      iVar5 = iStack_1c;
      iVar2 = FUN_00055ac0(param_1,uVar1);
      if (iVar2 != 0) {
        iVar2 = xmlStringCurrentChar(0,param_3 + iVar5,&iStack_1c);
        iVar5 = param_3 + iVar5 + iStack_1c;
        while (iVar3 = FUN_00055be0(param_1,iVar2), iVar3 != 0) {
          iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
          iVar5 = iVar5 + iStack_1c;
        }
        while( true ) {
          if (iVar2 != 0x20) {
            return (uint)(iVar2 == 0);
          }
          do {
            iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
            iVar5 = iVar5 + iStack_1c;
          } while (iVar2 == 0x20);
          iVar2 = FUN_00055ac0(param_1,iVar2);
          if (iVar2 == 0) break;
          iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
          iVar5 = iVar5 + iStack_1c;
          while (iVar3 = FUN_00055be0(param_1,iVar2), iVar3 != 0) {
            iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
            iVar5 = iVar5 + iStack_1c;
          }
        }
      }
      return 0;
    }
    break;
  case 7:
    if (param_3 != 0) {
      uVar1 = xmlStringCurrentChar(0,param_3,&iStack_1c);
      iVar5 = iStack_1c;
      iVar2 = FUN_00055be0(param_1,uVar1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = xmlStringCurrentChar(0,param_3 + iVar5,&iStack_1c);
      iVar5 = param_3 + iVar5 + iStack_1c;
      while (iVar3 = FUN_00055be0(param_1,iVar2), iVar3 != 0) {
        iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
        iVar5 = iVar5 + iStack_1c;
      }
      return (uint)(iVar2 == 0);
    }
    break;
  case 8:
  case 9:
    if (param_3 != 0) {
      iVar2 = xmlStringCurrentChar(0,param_3,&iStack_1c);
      iVar5 = param_3 + iStack_1c;
      if ((iVar2 < 0x100) && (uVar4 = iVar2 - 9, uVar4 < 0x18)) {
        while ((int)((0x800013U >> (uVar4 & 0xff)) << 0x1f) < 0) {
          iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
          iVar5 = iVar5 + iStack_1c;
          uVar4 = iVar2 - 9;
          if ((0xff < iVar2) || (0x17 < uVar4)) break;
        }
      }
      iVar3 = FUN_00055be0(param_1,iVar2);
      if (iVar3 != 0) {
        while (iVar3 = FUN_00055be0(param_1,iVar2), iVar3 != 0) {
          iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
          iVar5 = iVar5 + iStack_1c;
        }
        while( true ) {
          if (iVar2 != 0x20) {
            return (uint)(iVar2 == 0);
          }
          do {
            iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
            iVar5 = iVar5 + iStack_1c;
          } while (iVar2 == 0x20);
          if (iVar2 == 0) {
            return 1;
          }
          iVar2 = FUN_00055be0(param_1,iVar2);
          if (iVar2 == 0) break;
          iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
          iVar5 = iVar5 + iStack_1c;
          while (iVar3 = FUN_00055be0(param_1,iVar2), iVar3 != 0) {
            iVar2 = xmlStringCurrentChar(0,iVar5,&iStack_1c);
            iVar5 = iVar5 + iStack_1c;
          }
        }
      }
      return 0;
    }
    break;
  default:
    return 1;
  }
  return param_3;
}
