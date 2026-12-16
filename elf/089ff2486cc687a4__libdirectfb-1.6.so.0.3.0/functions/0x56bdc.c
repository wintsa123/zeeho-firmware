// 功能：实现 dfb_state_update：设置、写入或发送数据；调用 direct_messages_warn，使用字符串 "validate_clip"，并访问全局量 LAB_00056c00，根据条件分支处理。
// 名称：dfb_state_update
// 地址：0x56bdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_state_update(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar4 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 0x28) << 0x1f < 0) {
    uVar1 = *(uint *)(iVar4 + 0x17c);
    if (*(uint *)(param_1 + 0x70) < uVar1) {
      uVar6 = *(undefined4 *)(iVar4 + 0x180);
      *(uint *)(param_1 + 0x70) = uVar1;
      *(undefined4 *)(param_1 + 0x74) = uVar6;
    }
    else {
      if ((uVar1 != *(uint *)(param_1 + 0x70)) ||
         (*(uint *)(iVar4 + 0x180) <= *(uint *)(param_1 + 0x74))) goto LAB_00056c00;
      *(uint *)(param_1 + 0x74) = *(uint *)(iVar4 + 0x180);
    }
    iVar9 = *(int *)(param_1 + 0x3c);
    iVar7 = *(int *)(iVar4 + 0xd0) + -1;
    iVar3 = *(int *)(iVar4 + 0xd4) + -1;
    if (iVar7 < iVar9) {
      if (-1 < *direct_config << 0x1d) {
        iVar8 = *(int *)(param_1 + 0x40);
        iVar5 = *(int *)(param_1 + 0x44);
        iVar2 = *(int *)(param_1 + 0x48);
LAB_00056dec:
        direct_messages_warn
                  ("validate_clip","state.c",0x4c,"Clip %d,%d-%dx%d invalid, adjusting to fit %dx%d"
                   ,iVar9,iVar8,(iVar5 - iVar9) + 1,(iVar2 - iVar8) + 1,*(int *)(iVar4 + 0xd0),
                   *(int *)(iVar4 + 0xd4));
        if (*(int *)(param_1 + 0x3c) <= iVar7) {
          iVar8 = *(int *)(param_1 + 0x40);
          iVar5 = *(int *)(param_1 + 0x44);
          iVar2 = *(int *)(param_1 + 0x48);
          goto LAB_00056cfc;
        }
      }
      iVar8 = *(int *)(param_1 + 0x40);
      iVar5 = *(int *)(param_1 + 0x44);
      iVar2 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x3c) = iVar7;
LAB_00056cfc:
      if (iVar3 < iVar8) {
        *(int *)(param_1 + 0x40) = iVar3;
      }
      if (iVar7 < iVar5) {
        *(int *)(param_1 + 0x44) = iVar7;
      }
      uVar1 = *(uint *)(param_1 + 0x2c) | 4;
      if (iVar3 < iVar2) {
        *(int *)(param_1 + 0x48) = iVar3;
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0x40);
      iVar5 = *(int *)(param_1 + 0x44);
      iVar2 = *(int *)(param_1 + 0x48);
      if (((iVar3 < iVar8) || (iVar7 < iVar5)) || (iVar3 < iVar2)) {
        if (-1 < *direct_config << 0x1d) goto LAB_00056dec;
        goto LAB_00056cfc;
      }
      uVar1 = *(uint *)(param_1 + 0x2c);
    }
    *(uint *)(param_1 + 0x2c) = uVar1 | 0x100;
  }
  else if (iVar4 != 0) {
    iVar9 = *(int *)(param_1 + 0x3c);
    iVar7 = *(int *)(iVar4 + 0xd0) + -1;
    iVar3 = *(int *)(iVar4 + 0xd4) + -1;
    if (iVar7 < iVar9) {
      if (-1 < *direct_config << 0x1d) {
        iVar8 = *(int *)(param_1 + 0x40);
        iVar5 = *(int *)(param_1 + 0x44);
        iVar2 = *(int *)(param_1 + 0x48);
LAB_00056d3c:
        direct_messages_warn
                  ("validate_clip","state.c",0x4c,"Clip %d,%d-%dx%d invalid, adjusting to fit %dx%d"
                   ,iVar9,iVar8,(iVar5 - iVar9) + 1,(iVar2 - iVar8) + 1,*(int *)(iVar4 + 0xd0),
                   *(int *)(iVar4 + 0xd4));
        if (*(int *)(param_1 + 0x3c) <= iVar7) {
          iVar8 = *(int *)(param_1 + 0x40);
          iVar5 = *(int *)(param_1 + 0x44);
          iVar2 = *(int *)(param_1 + 0x48);
          goto LAB_00056ca8;
        }
      }
      iVar8 = *(int *)(param_1 + 0x40);
      iVar5 = *(int *)(param_1 + 0x44);
      iVar2 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x3c) = iVar7;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x40);
      iVar5 = *(int *)(param_1 + 0x44);
      iVar2 = *(int *)(param_1 + 0x48);
      if (((iVar8 <= iVar3) && (iVar5 <= iVar7)) && (iVar2 <= iVar3)) goto LAB_00056c00;
      if (-1 < *direct_config << 0x1d) goto LAB_00056d3c;
    }
LAB_00056ca8:
    if (iVar3 < iVar8) {
      *(int *)(param_1 + 0x40) = iVar3;
    }
    if (iVar7 < iVar5) {
      *(int *)(param_1 + 0x44) = iVar7;
    }
    if (iVar3 < iVar2) {
      *(int *)(param_1 + 0x48) = iVar3;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
LAB_00056c00:
  if (param_2 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 << 0x1e < 0) {
    iVar3 = *(int *)(param_1 + 0x68);
    uVar1 = *(uint *)(iVar3 + 0x17c);
    if (*(uint *)(param_1 + 0x84) < uVar1) {
      uVar6 = *(undefined4 *)(iVar3 + 0x180);
      *(uint *)(param_1 + 0x84) = uVar1;
      *(undefined4 *)(param_1 + 0x88) = uVar6;
    }
    else {
      if ((uVar1 != *(uint *)(param_1 + 0x84)) ||
         (*(uint *)(iVar3 + 0x180) <= *(uint *)(param_1 + 0x88))) goto joined_r0x00056c2a;
      *(uint *)(param_1 + 0x88) = *(uint *)(iVar3 + 0x180);
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x200;
  }
joined_r0x00056c2a:
  if (iVar4 << 0x1c < 0) {
    iVar3 = *(int *)(param_1 + 0x148);
    uVar1 = *(uint *)(iVar3 + 0x17c);
    if (*(uint *)(param_1 + 0x178) < uVar1) {
      uVar6 = *(undefined4 *)(iVar3 + 0x180);
      *(uint *)(param_1 + 0x178) = uVar1;
      *(undefined4 *)(param_1 + 0x17c) = uVar6;
    }
    else {
      if ((uVar1 != *(uint *)(param_1 + 0x178)) ||
         (*(uint *)(iVar3 + 0x180) <= *(uint *)(param_1 + 0x17c))) goto joined_r0x00056c50;
      *(uint *)(param_1 + 0x17c) = *(uint *)(iVar3 + 0x180);
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x400;
  }
joined_r0x00056c50:
  if (-1 < iVar4 << 0x17) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x194);
  uVar1 = *(uint *)(iVar4 + 0x17c);
  if (*(uint *)(param_1 + 0x19c) < uVar1) {
    uVar6 = *(undefined4 *)(iVar4 + 0x180);
    *(uint *)(param_1 + 0x19c) = uVar1;
    *(undefined4 *)(param_1 + 0x1a0) = uVar6;
  }
  else {
    if (uVar1 != *(uint *)(param_1 + 0x19c)) {
      return;
    }
    if (*(uint *)(iVar4 + 0x180) <= *(uint *)(param_1 + 0x1a0)) {
      return;
    }
    *(uint *)(param_1 + 0x1a0) = *(uint *)(iVar4 + 0x180);
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x100000;
  return;
}
