// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00068758，按多分支选择处理路径，读写参数对象字段，使用常量 0x3e6、0x15b4、0x304。
// 名称：FUN_0006863c
// 地址：0x6863c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006863c(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;

  if (param_1 == 0) {
    iVar2 = -0x3e6;
    pbVar4 = (byte *)0x0;
  }
  else {
    iVar2 = 0;
    pbVar4 = (byte *)(param_1 + 0x15b4);
  }
  if (0x304 < param_2) {
    return -0x3e5;
  }
  if (param_2 < 0x301) {
    if (param_2 == 0x200) {
      if (iVar2 != 0 || param_3 == 0) {
        return iVar2;
      }
      iVar2 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
      *(uint *)(iVar2 + 0x15cc) = *(uint *)(iVar2 + 0x15cc) | 0x1000;
      cVar1 = *(char *)(param_1 + 0x98d);
    }
    else {
      if (param_2 < 0x201) {
        if (param_2 == 1) {
          if ((param_3 & 0xfffffffd) != 0) {
            return -0x3e5;
          }
          if (iVar2 != 0) {
            return iVar2;
          }
          if ((uint)*pbVar4 == (param_3 & 0xff)) {
            return 0;
          }
          *pbVar4 = (byte)param_3;
          param_1 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
          *(uint *)(param_1 + 0x15cc) = *(uint *)(param_1 + 0x15cc) | 0x10;
          return 0;
        }
        if (param_2 != 4) {
          return -0x3e5;
        }
        if (1 < param_3) {
          return -0x3e5;
        }
        if (iVar2 != 0) {
          return iVar2;
        }
        if ((uint)*(byte *)(param_1 + 0x98e) == (param_3 & 0xff)) {
          return 0;
        }
        *(byte *)(param_1 + 0x98e) = (byte)param_3;
        param_1 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
        *(uint *)(param_1 + 0x15cc) = *(uint *)(param_1 + 0x15cc) | 0x40;
        return 0;
      }
      if (param_2 != 0x201) {
        return -0x3e5;
      }
      if (iVar2 != 0 || param_3 == 0) {
        return iVar2;
      }
      iVar2 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
      *(uint *)(iVar2 + 0x15cc) = *(uint *)(iVar2 + 0x15cc) | 0x2000;
      cVar1 = *(char *)(param_1 + 0x98d);
    }
    uVar3 = 0;
    if (cVar1 != '\0') {
      if (*(int *)(iVar2 + 0x15d4) < 1) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
    *(undefined4 *)(iVar2 + 0x15d4) = uVar3;
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x15d0) = 1;
  }
  else {
    switch(param_2) {
    case 0x302:
      if ((int)param_3 < 0) {
        return -0x3e5;
      }
      if ((iVar2 == 0) && (*(uint *)(pbVar4 + 8) != param_3)) {
        *(uint *)(pbVar4 + 8) = param_3;
LAB_00068758:
        param_1 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
        *(uint *)(param_1 + 0x15cc) = *(uint *)(param_1 + 0x15cc) | 0x100000;
        return iVar2;
      }
      break;
    case 0x303:
      if ((int)param_3 < 0) {
        return -0x3e5;
      }
      if ((iVar2 == 0) && (*(uint *)(pbVar4 + 0xc) != param_3)) {
        *(uint *)(pbVar4 + 0xc) = param_3;
        goto LAB_00068758;
      }
      break;
    case 0x304:
      if ((int)param_3 < 0) {
        return -0x3e5;
      }
      if ((iVar2 == 0) && (*(uint *)(pbVar4 + 0x10) != param_3)) {
        *(uint *)(pbVar4 + 0x10) = param_3;
        goto LAB_00068758;
      }
      break;
    default:
      if ((int)param_3 < 0) {
        return -0x3e5;
      }
      if ((iVar2 == 0) && (*(uint *)(pbVar4 + 4) != param_3)) {
        *(uint *)(pbVar4 + 4) = param_3;
        goto LAB_00068758;
      }
    }
  }
  return iVar2;
}
