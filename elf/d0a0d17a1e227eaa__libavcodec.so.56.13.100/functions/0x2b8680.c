// 功能：实现 av_parser_parse2：解析输入并执行相应处理流程；调用 CARRY4、FUN_002b82e8，根据条件分支处理，读写参数对象字段。
// 名称：av_parser_parse2
// 地址：0x2b8680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_parser_parse2(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                     undefined4 *param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10,undefined8 param_11)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (-1 < (int)(*(uint *)(param_1 + 0xb0) << 0x1d)) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 4;
    *(undefined8 *)(param_1 + 0x10) = param_11;
    *(undefined8 *)(param_1 + 0x18) = param_11;
  }
  if (param_6 == 0) {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_5 = &local_48;
    local_48 = 0;
    iVar1 = *(int *)(param_1 + 0x48);
    local_38 = 0;
    local_30 = 0;
    uStack_34 = uStack_2c;
    uStack_44 = uStack_2c;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10);
    iVar4 = *(int *)(param_1 + 0x14);
    iVar1 = param_1 + *(int *)(param_1 + 0x4c) * 8;
    iVar5 = iVar4 + ((int)param_6 >> 0x1f) + (uint)CARRY4(uVar3,param_6);
    if (iVar5 != *(int *)(iVar1 + 0xc4) || uVar3 + param_6 != *(int *)(iVar1 + 0xc0)) {
      uVar2 = *(int *)(param_1 + 0x4c) + 1U & 3;
      *(uint *)(param_1 + 0x4c) = uVar2;
      iVar1 = param_1 + uVar2 * 8;
      *(uint *)(iVar1 + 0x50) = uVar3;
      *(int *)(iVar1 + 0x54) = iVar4;
      *(undefined8 *)(iVar1 + 0x100) = param_11;
      *(uint *)(iVar1 + 0xc0) = uVar3 + param_6;
      *(int *)(iVar1 + 0xc4) = iVar5;
      *(undefined4 *)(iVar1 + 0x70) = param_7;
      *(undefined4 *)(iVar1 + 0x74) = param_8;
      *(undefined4 *)(iVar1 + 0x90) = param_9;
      *(undefined4 *)(iVar1 + 0x94) = param_10;
    }
    iVar1 = *(int *)(param_1 + 0x48);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x124);
    FUN_002b82e8(param_1,0);
  }
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  if (*param_4 == 0) {
    uVar2 = *(uint *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x18) = uVar2 + uVar3;
    *(uint *)(param_1 + 0x1c) = iVar1 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  }
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  *(uint *)(param_1 + 0x10) = uVar2 + uVar3;
  *(uint *)(param_1 + 0x14) = iVar1 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  return;
}
