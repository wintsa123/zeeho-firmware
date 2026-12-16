// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 scnprintf、p，使用字符串 "in"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010ea8
// 地址：0x10ea8
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int FUN_00010ea8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  uint *puVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *local_40;
  char *local_3c;
  uint *local_38;
  undefined *local_34;
  undefined *local_30;

  do {
    local_38 = param_3;
    param_3 = (uint *)local_38[7];
  } while ((uint *)local_38[7] != (uint *)0x0);
  if (local_38 == (uint *)0x0) {
    return 0;
  }
  local_40 = "in";
  local_3c = "out";
  local_34 = &_LC32;
  local_30 = &_LC7;
  iVar10 = param_2;
  do {
    pcVar3 = "DATA1";
    uVar5 = *local_38;
    if ((uVar5 & 0x2000) == 0) {
      uVar6 = 0x66;
    }
    else {
      uVar6 = 0x6c;
    }
    if ((uVar5 & 0x1000) == 0) {
      pcVar9 = local_3c;
    }
    else {
      pcVar9 = local_40;
    }
    puVar7 = local_30;
    if ((uVar5 & 0x4000) != 0) {
      puVar7 = local_34;
    }
    puVar2 = &_LC8;
    if ((local_38[2] & 1) == 0) {
      puVar2 = local_30;
    }
    if ((local_38[2] & 2) == 0) {
      pcVar3 = "DATA0";
    }
    iVar1 = scnprintf(param_1,iVar10,"ed/%p %cs dev%d ep%d%s max %d %08x%s%s %s",local_38,uVar6,
                      uVar5 & 0x7f,(uVar5 & 0x7ff) >> 7,pcVar9,(uVar5 & 0x3ffffff) >> 0x10,uVar5,
                      puVar7,puVar2,pcVar3);
    iVar12 = iVar10 - iVar1;
    param_1 = param_1 + iVar1;
    for (puVar8 = (uint *)local_38[8]; puVar8 != local_38 + 8; puVar8 = (uint *)*puVar8) {
      uVar11 = puVar8[-0xc];
      uVar4 = uVar11 & 0x180000;
      pcVar9 = "(?)";
      if (uVar4 == 0x80000) {
        pcVar9 = local_3c;
      }
      else if (uVar4 == 0x100000) {
        pcVar9 = local_40;
      }
      else if (uVar4 == 0) {
        pcVar9 = "setup";
      }
      iVar10 = 0;
      if (puVar8[-0xb] != 0) {
        iVar10 = (puVar8[-9] + 1) - puVar8[-0xb];
      }
      iVar10 = scnprintf(param_1,iVar12,"\n\ttd %p %s %d cc=%x urb %p (%08x)",puVar8 + -0xc,pcVar9,
                         iVar10,uVar11 >> 0x1c,puVar8[-3],uVar11,uVar5,puVar7,puVar2,pcVar3);
      iVar12 = iVar12 - iVar10;
      param_1 = param_1 + iVar10;
    }
    iVar1 = scnprintf(param_1,iVar12,&_LC13);
    param_1 = param_1 + iVar1;
    iVar10 = iVar12 - iVar1;
    local_38 = (uint *)local_38[6];
  } while (local_38 != (uint *)0x0);
  return (iVar1 - iVar12) + param_2;
}
