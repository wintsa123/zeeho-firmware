// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_parse、nla_memcpy、free，操作全局量 DAT_000725d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045f04
// 地址：0x45f04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00045f04(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  int local_3c;
  int local_38;

  uVar3 = **(uint **)(param_1 + 0x6c);
  if (uVar3 < 0x18) {
    iVar6 = -7;
  }
  else {
    puVar2 = (undefined4 *)(*(uint **)(param_1 + 0x6c))[1];
    iVar4 = uVar3 - 0x18;
    uVar5 = puVar2[1];
    uVar1 = puVar2[2];
    *param_2 = *puVar2;
    uVar7 = puVar2[3];
    param_2[1] = uVar5;
    iVar6 = puVar2[4];
    param_2[2] = uVar1;
    uVar1 = puVar2[5];
    param_2[3] = uVar7;
    param_2[4] = iVar6;
    if (iVar4 < 1) {
      iVar6 = 0;
    }
    param_2[5] = uVar1;
    param_2[6] = 0x3f;
    if (0 < iVar4) {
      iVar6 = nla_parse(auStack_48,0xd,puVar2 + 6,iVar4,&DAT_000725d4);
      if (-1 < iVar6) {
        if (local_44 != 0) {
          nla_memcpy(&local_54);
          param_2[7] = local_54;
          param_2[8] = uStack_50;
          param_2[6] = param_2[6] | 0x1c0;
          param_2[9] = local_4c;
        }
        if (local_3c != 0) {
          nla_memcpy(&local_54,local_3c,8);
          param_2[10] = local_54;
          param_2[0xb] = uStack_50;
          param_2[6] = param_2[6] | 0x600;
        }
        if (local_38 != 0) {
          nla_memcpy(&local_54,local_38,8);
          param_2[0xc] = local_54;
          param_2[0xd] = uStack_50;
          param_2[6] = param_2[6] | 0x1800;
        }
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        return 0;
      }
      free(param_2);
    }
  }
  return iVar6;
}
