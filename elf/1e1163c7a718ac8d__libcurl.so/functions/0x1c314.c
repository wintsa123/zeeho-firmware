// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001be30、setsockopt、FUN_00020e30、connect、__errno_location，使用字符串 "Failed to enable TCP Fast Open on fd %d"，并访问全局量 LAB_0001c3a4，根据条件分支处理。
// 名称：FUN_0001c314
// 地址：0x1c314
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001c314(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120 [64];

  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
LAB_0001c3a4:
    *param_4 = 1;
    return 0;
  }
  if (param_3 != 0) {
    return 1;
  }
  iVar7 = *(int *)(param_1 + 8);
  *param_4 = 0;
  iVar5 = *(int *)(iVar7 + 0x94);
  if (iVar5 == -1) {
    iVar6 = FUN_0001be30();
    if (iVar6 != 0) goto LAB_0001c364;
    if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) goto LAB_0001c3a4;
    iVar5 = *(int *)(param_1 + 8);
    local_120[0] = 1;
    if (((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b3) << 0x1f) < 0) &&
       (iVar2 = setsockopt(*(int *)(iVar5 + 0x94),6,0x1e,local_120,4), iVar2 < 0)) {
      FUN_00020e30(param_2,"Failed to enable TCP Fast Open on fd %d",*(undefined4 *)(iVar5 + 0x94));
    }
    iVar5 = connect(*(int *)(iVar5 + 0x94),(sockaddr *)(iVar5 + 0x14),*(socklen_t *)(iVar5 + 0x10));
    if (iVar5 == -1) {
      piVar3 = __errno_location();
      iVar5 = *piVar3;
      if (iVar5 == 0xb) {
        return 0;
      }
      if (iVar5 == 0x73) {
        return 0;
      }
      iVar6 = 7;
      uVar4 = FUN_00046d4c(iVar5,local_120,0x100);
      FUN_00020e30(param_2,"Immediate connect fail for %s: %s",iVar7 + 0xb8,uVar4);
      *(int *)(param_2 + 0x840) = iVar5;
      goto LAB_0001c364;
    }
    iVar5 = *(int *)(iVar7 + 0x94);
  }
  else {
    iVar6 = 7;
  }
  iVar5 = FUN_0003ff0c(0xffffffff,0xffffffff,iVar5);
  if (iVar5 == 0) {
    return 0;
  }
  if ((iVar5 == 2) || ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b3) << 0x1f) < 0)) {
    iVar5 = FUN_0001ba5c(*(undefined4 *)(iVar7 + 0x94),iVar7 + 0x138);
    if (iVar5 != 0) {
      FUN_00049440(&local_128);
      *(undefined4 *)(iVar7 + 0x128) = local_128;
      *(undefined4 *)(iVar7 + 300) = uStack_124;
      FUN_0001bcf4(*(undefined4 *)(param_1 + 8),param_2);
      bVar1 = *(byte *)(param_1 + 0x14);
      *param_4 = 1;
      *(byte *)(param_1 + 0x14) = bVar1 | 1;
      return 0;
    }
  }
  else if (iVar5 << 0x1d < 0) {
    FUN_0001ba5c(*(undefined4 *)(iVar7 + 0x94),iVar7 + 0x138);
    iVar6 = 7;
    goto LAB_0001c364;
  }
  if (iVar6 == 0) {
    return 0;
  }
LAB_0001c364:
  iVar5 = *(int *)(iVar7 + 0x138);
  if (iVar5 != 0) {
    *(int *)(param_2 + 0x840) = iVar5;
    piVar3 = __errno_location();
    *piVar3 = iVar5;
    uVar8 = *(undefined4 *)(iVar7 + 0xe8);
    uVar4 = FUN_00046d4c(*(undefined4 *)(iVar7 + 0x138),local_120,0x100);
    FUN_00020e30(param_2,"connect to %s port %u failed: %s",iVar7 + 0xb8,uVar8,uVar4);
  }
  if (*(int *)(iVar7 + 0x94) != -1) {
    FUN_0001ba98(param_2,*(undefined4 *)(param_1 + 0xc),1);
    *(undefined4 *)(iVar7 + 0x94) = 0xffffffff;
  }
  *param_4 = 0;
  return iVar6;
}
