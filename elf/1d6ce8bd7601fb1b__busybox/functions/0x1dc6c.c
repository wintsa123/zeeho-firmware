// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000986b4、FUN_0009d060、FUN_0009c2f6、FUN_0009c2e8，使用字符串 "/dev/loop%u"，并访问全局量 LAB_0001dd06，根据条件分支处理。
// 名称：FUN_0001dc6c
// 地址：0x1dc6c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001dc6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint local_1a8;
  uint uStack_1a4;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [16];
  uint local_168;
  undefined1 auStack_110 [24];
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_dc;
  undefined1 auStack_d8 [180];

  if ((param_5 & 1) == 0) {
    iVar7 = 2;
  }
  else {
    iVar7 = 0;
  }
  while (iVar1 = FUN_00085074(param_2,iVar7), iVar1 < 0) {
    if (iVar7 == 0) {
      piVar2 = (int *)FUN_000986b4();
      return -*piVar2;
    }
    iVar7 = 0;
  }
  puVar6 = (undefined1 *)*param_1;
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = auStack_190;
  }
  iVar4 = -1;
  uVar8 = 0;
  iVar5 = -1;
  local_1a8 = 0;
  uStack_1a4 = 0;
  while( true ) {
    FUN_0009d060(auStack_190,"/dev/loop%u",uVar8);
    piVar2 = (int *)FUN_000986b4();
    *piVar2 = 0;
    iVar3 = FUN_0009c2f6(puVar6,auStack_178);
    if (((iVar3 != 0) || ((local_168 & 0xf000) != 0x6000)) &&
       ((*piVar2 != 2 ||
        ((puVar6 != auStack_190 ||
         (iVar3 = FUN_0009c2e8(puVar6,0x61a4,local_1a8 & 0xfff00000 | uVar8 & 0xff | 0x700,
                               uStack_1a4 & 0xfff), iVar3 != 0)))))) break;
    iVar5 = FUN_00085074(puVar6,iVar7);
    if (iVar5 < 0) {
      if (*piVar2 == 0x1e) {
        iVar7 = 0;
        iVar5 = FUN_00085074(puVar6,0);
        if (-1 < iVar5) goto LAB_0001dd06;
      }
      if (*piVar2 != 6) goto LAB_0001ddec;
      break;
    }
LAB_0001dd06:
    iVar4 = FUN_00098b08(iVar5,0x4c05,auStack_110);
    if ((iVar4 == 0) || (*piVar2 != 6)) {
      iVar4 = -1;
LAB_0001dd8c:
      FUN_0009ea74(iVar5);
    }
    else {
      iVar3 = FUN_00098b08(iVar5,0x4c00,iVar1);
      if (iVar3 != 0) goto LAB_0001dd8c;
      FUN_0008b6e8(auStack_110,0,0xe8);
      FUN_000907ae(auStack_d8,param_2,0x40);
      local_dc = param_5 & 0xfffffffe;
      local_f8 = param_3;
      local_f4 = param_4;
      iVar4 = FUN_00098b08(iVar5,0x4c04,auStack_110);
      if (iVar4 != 0) {
        if ((int)(local_dc << 0x1d) < 0) {
          local_dc = local_dc - 4;
          iVar4 = FUN_00098b08(iVar5,0x4c04,auStack_110);
          if (iVar4 == 0) goto LAB_0001ddec;
        }
        FUN_00098b08(iVar5,0x4c01,0);
        goto LAB_0001dd8c;
      }
    }
LAB_0001ddec:
    if ((*param_1 != 0) || (iVar4 == 0)) goto LAB_0001de12;
    uVar8 = uVar8 + 1;
    bVar9 = 0xffffefff < local_1a8;
    local_1a8 = local_1a8 + 0x1000;
    uStack_1a4 = uStack_1a4 + bVar9;
    if (uStack_1a4 == 1 && local_1a8 == 0) goto LAB_0001de12;
  }
  iVar4 = -1;
LAB_0001de12:
  FUN_0009ea74(iVar1);
  if ((iVar4 == 0) && (iVar4 = iVar5, *param_1 == 0)) {
    iVar7 = FUN_00097514(auStack_190);
    *param_1 = iVar7;
  }
  return iVar4;
}
