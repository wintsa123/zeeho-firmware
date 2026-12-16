// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_002c2be0，使用字符串 "Detected unsupported YCgCo colorspace. "，并访问全局量 DAT_00446a74，按多分支选择处理路径。
// 名称：FUN_00140afc
// 地址：0x140afc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00140afc(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  undefined4 local_14;

  piVar2 = &local_18;
  local_14 = 0xffffffff;
  switch(*(undefined4 *)(param_1 + 0x188c)) {
  case 8:
    iVar3 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 0x13f8) == 3) {
      iVar1 = *(int *)(iVar3 + 0x188);
      if (iVar1 == 8) {
        av_log(iVar3,0x18,"Detected unsupported YCgCo colorspace.\n");
        iVar3 = *(int *)(param_1 + 4);
        iVar1 = *(int *)(iVar3 + 0x188);
      }
      if (iVar1 == 0) {
        iVar1 = 0x52;
        local_18 = 0x52;
        piVar2 = &local_18;
      }
      else {
        if (*(int *)(iVar3 + 0x18c) == 2) {
          iVar1 = 0xe;
        }
        else {
          iVar1 = 5;
        }
        local_18 = iVar1;
      }
    }
    else if (*(int *)(param_1 + 0x13f8) == 2) {
      if (*(int *)(iVar3 + 0x18c) == 2) {
        iVar1 = 0xd;
      }
      else {
        iVar1 = 4;
      }
      piVar2 = &local_18;
      local_18 = iVar1;
    }
    else {
      piVar2 = *(int **)(*(int *)(iVar3 + 0xc) + 0x18);
      if (piVar2 == (int *)0x0) {
        if (*(int *)(iVar3 + 0x18c) == 2) {
          iVar1 = 0xc;
          piVar2 = (int *)&DAT_00446a74;
        }
        else {
          iVar1 = 0;
          piVar2 = (int *)&DAT_00446a7c;
        }
      }
      else {
        iVar1 = *piVar2;
        if (iVar1 == -1) goto LAB_00140b62;
      }
    }
    break;
  case 9:
    if (*(int *)(param_1 + 0x13f8) == 3) {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(iVar3 + 0x188) == 0) {
        iVar1 = 0x54;
        local_18 = 0x54;
        piVar2 = &local_18;
      }
      else {
        iVar1 = 0x4c;
        local_18 = 0x4c;
        piVar2 = &local_18;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(param_1 + 0x13f8) == 2) {
        iVar1 = 0x50;
      }
      else {
        iVar1 = 0x46;
      }
      piVar2 = &local_18;
      local_18 = iVar1;
    }
    break;
  case 10:
    if (*(int *)(param_1 + 0x13f8) == 3) {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(iVar3 + 0x188) == 0) {
        iVar1 = 0x56;
        local_18 = 0x56;
        piVar2 = &local_18;
      }
      else {
        iVar1 = 0x4e;
        local_18 = 0x4e;
        piVar2 = &local_18;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(param_1 + 0x13f8) == 2) {
        iVar1 = 0x4a;
      }
      else {
        iVar1 = 0x48;
      }
      piVar2 = &local_18;
      local_18 = iVar1;
    }
    break;
  default:
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Unsupported bit depth %d\n");
    return -0x41444e49;
  case 0xc:
    if (*(int *)(param_1 + 0x13f8) == 3) {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(iVar3 + 0x188) == 0) {
        iVar1 = 0x13a;
        local_18 = 0x13a;
        piVar2 = &local_18;
      }
      else {
        iVar1 = 0x136;
        local_18 = 0x136;
        piVar2 = &local_18;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(param_1 + 0x13f8) == 2) {
        iVar1 = 0x132;
      }
      else {
        iVar1 = 0x12e;
      }
      piVar2 = &local_18;
      local_18 = iVar1;
    }
    break;
  case 0xe:
    if (*(int *)(param_1 + 0x13f8) == 3) {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(iVar3 + 0x188) == 0) {
        iVar1 = 0x13c;
        local_18 = 0x13c;
        piVar2 = &local_18;
      }
      else {
        iVar1 = 0x138;
        local_18 = 0x138;
        piVar2 = &local_18;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(param_1 + 0x13f8) == 2) {
        iVar1 = 0x134;
      }
      else {
        iVar1 = 0x130;
      }
      piVar2 = &local_18;
      local_18 = iVar1;
    }
  }
  do {
    if (*(int *)(iVar3 + 0x8c) == iVar1) {
      uVar4 = (param_2 ^ 1) & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  } while (iVar1 != -1);
LAB_00140b62:
  iVar3 = FUN_002c2be0(iVar3);
  return iVar3;
}
