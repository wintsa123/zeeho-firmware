// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0001b450、FUN_0001e650、__errno_location、FUN_00046d4c，使用字符串 "sa_addr inet_ntop() failed with errno %d: %s"，并访问全局量 LAB_0001be60，根据条件分支处理。
// 名称：FUN_0001be30
// 地址：0x1be30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001be30(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int __fd;
  undefined4 uVar10;
  int local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128 [65];

  iVar6 = *(int *)(param_1 + 8);
  FUN_00049440(&local_130);
  *(undefined4 *)(iVar6 + 0x120) = local_130;
  *(undefined4 *)(iVar6 + 0x124) = uStack_12c;
  local_134 = FUN_0001b450(param_2,iVar6 + 4,iVar6 + 0x94);
  if (local_134 != 0) goto LAB_0001be60;
  iVar7 = *(int *)(param_1 + 8);
  iVar2 = FUN_0001e650(iVar7 + 0x14,*(undefined4 *)(iVar7 + 0x10),iVar7 + 0xb8,iVar7 + 0xe8);
  if (iVar2 == 0) {
    piVar4 = __errno_location();
    local_134 = 2;
    iVar2 = *piVar4;
    *(int *)(iVar7 + 0x138) = iVar2;
    uVar3 = FUN_00046d4c(iVar2,local_128,0x100);
    FUN_00020dc4(param_2,"sa_addr inet_ntop() failed with errno %d: %s",iVar2,uVar3);
    goto LAB_0001be60;
  }
  if (*(int *)(iVar6 + 4) == 10) {
    pcVar5 = "  Trying [%s]:%d...";
  }
  else {
    pcVar5 = "  Trying %s:%d...";
  }
  FUN_00020e30(param_2,pcVar5,iVar6 + 0xb8,*(undefined4 *)(iVar6 + 0xe8));
  uVar8 = *(uint *)(iVar6 + 4);
  if ((uVar8 & 0xfffffff7) == 2) {
    if (*(int *)(iVar6 + 8) == 1) {
      uVar8 = (uint)*(byte *)(param_2 + 0x677);
      if ((int)(uVar8 << 0x1e) < 0) {
        FUN_0001b67c(param_2,*(undefined4 *)(iVar6 + 0x94));
        uVar8 = (uint)*(byte *)(param_2 + 0x677);
      }
      if ((int)(uVar8 << 0x18) < 0) {
        __fd = *(int *)(iVar6 + 0x94);
        local_128[0] = 1;
        iVar7 = setsockopt(__fd,1,9,local_128,4);
        if (iVar7 < 0) {
          FUN_00020e30(param_2,"Failed to set SO_KEEPALIVE on fd %d",__fd);
        }
        else {
          local_128[0] = FUN_0005063c(*(undefined4 *)(param_2 + 0x638));
          iVar7 = setsockopt(__fd,6,4,local_128,4);
          if (iVar7 < 0) {
            FUN_00020e30(param_2,"Failed to set TCP_KEEPIDLE on fd %d",__fd);
          }
          local_128[0] = FUN_0005063c(*(undefined4 *)(param_2 + 0x63c));
          iVar7 = setsockopt(__fd,6,5,local_128,4);
          if (iVar7 < 0) {
            FUN_00020e30(param_2,"Failed to set TCP_KEEPINTVL on fd %d",__fd);
          }
        }
      }
      if (*(int *)(param_2 + 0x174) != 0) goto LAB_0001bed6;
      goto LAB_0001bf06;
    }
    if (*(int *)(param_2 + 0x174) != 0) goto LAB_0001bed6;
    iVar2 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x174) == 0) {
      FUN_0003c1f0(*(undefined4 *)(iVar6 + 0x94),1);
      return 0;
    }
LAB_0001bed6:
    FUN_0003bd58(param_2,1);
    iVar7 = (**(code **)(param_2 + 0x174))
                      (*(undefined4 *)(param_2 + 0x178),*(undefined4 *)(iVar6 + 0x94),0);
    FUN_0003bd58(param_2,0);
    if (iVar7 != 2) {
      if (iVar7 != 0) {
        local_134 = 0x2a;
        goto LAB_0001be60;
      }
LAB_0001bf06:
      iVar2 = 0;
    }
    uVar8 = *(uint *)(iVar6 + 4);
    if ((uVar8 & 0xfffffff7) != 2) goto LAB_0001bf70;
  }
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(iVar6 + 0x94);
  uVar3 = FUN_0003354c(iVar6 + 0x14);
  local_134 = FUN_0001b6c0(param_2,uVar10,uVar9,uVar8,uVar3);
  if (local_134 != 0) {
    if (local_134 == 1) {
      local_134 = 7;
    }
LAB_0001be60:
    if (*(int *)(iVar6 + 0x94) == -1) {
      return local_134;
    }
    FUN_0001ba98(param_2,*(undefined4 *)(param_1 + 0xc),1);
    *(undefined4 *)(iVar6 + 0x94) = 0xffffffff;
    return local_134;
  }
LAB_0001bf70:
  FUN_0003c1f0(*(undefined4 *)(iVar6 + 0x94),1);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0001bcf4(*(undefined4 *)(param_1 + 8),param_2);
  FUN_00049440(&local_130);
  bVar1 = *(byte *)(param_1 + 0x14);
  *(undefined4 *)(iVar6 + 0x128) = local_130;
  *(undefined4 *)(iVar6 + 300) = uStack_12c;
  *(byte *)(param_1 + 0x14) = bVar1 | 1;
  return 0;
}
