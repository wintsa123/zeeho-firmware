// 功能：实现 core_int2str：处理相关业务逻辑；调用 FUN_00038860，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_int2str
// 地址：0x33152
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_int2str(int param_1,undefined1 *param_2,char *param_3)

{
  char extraout_r2;
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  char local_34 [16];

  bVar7 = param_1 < 0;
  iVar6 = param_1 >> 0x1f;
  local_34[0] = '\0';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = '\0';
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_34[8] = '\0';
  local_34[9] = '\0';
  local_34[10] = '\0';
  if (bVar7) {
    bVar8 = param_1 != 0;
    param_1 = -param_1;
    iVar6 = -iVar6 - (uint)bVar8;
  }
  uVar9 = CONCAT44(iVar6,param_1);
  uVar3 = (uint)bVar7;
  uVar1 = 0;
  do {
    uVar4 = uVar1;
    iVar6 = (int)((ulonglong)uVar9 >> 0x20);
    uVar5 = (uint)uVar9;
    FUN_00038860(uVar5,iVar6,10,0);
    local_34[uVar4 + (uVar3 - 0x28) + 0x28] = extraout_r2 + '0';
    uVar9 = FUN_00038860(uVar5,iVar6,10,0);
    uVar1 = uVar4 + 1 & 0xff;
  } while ((int)(uint)(uVar5 < 10) <= iVar6);
  uVar1 = 0;
  pcVar2 = param_2 + uVar4 + uVar3;
  do {
    iVar6 = uVar1 + (uVar3 - 0x28);
    bVar8 = uVar4 != uVar1;
    uVar1 = uVar1 + 1 & 0xff;
    *pcVar2 = local_34[iVar6 + 0x28];
    pcVar2 = pcVar2 + -1;
  } while (bVar8);
  if (uVar3 != 0) {
    *param_2 = 0x2d;
  }
  if (param_3 != (char *)0x0) {
    *param_3 = bVar7 + (char)(uVar4 + 1);
  }
  return 0;
}
