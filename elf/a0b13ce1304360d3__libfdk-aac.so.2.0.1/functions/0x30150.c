// 功能：实现 aacEncInfo：处理相关业务逻辑；调用 FUN_000a8b30、FUN_000a8e38、FUN_00099d3c、FUN_000615b0、FUN_0009a184，操作全局量 LAB_0003023c，根据条件分支处理，读写参数对象字段。
// 名称：aacEncInfo
// 地址：0x30150
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacEncInfo(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_84 [4];
  int local_80;
  int local_7c;
  undefined1 auStack_78 [28];
  uint local_5c;
  undefined1 auStack_58 [68];

  FUN_000a8b30(param_2,0x60);
  param_2[0x17] = 0x40;
  *param_2 = *(int *)(param_1 + 0x244) * 0x1800 >> 3;
  param_2[1] = *(int *)(param_1 + 0x114);
  iVar1 = FUN_000a8e38(*(undefined4 *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 8));
  param_2[2] = iVar1;
  param_2[3] = *(int *)(param_1 + 8);
  iVar1 = FUN_000a8e38(*(undefined4 *)(param_1 + 0x168));
  param_2[4] = iVar1;
  param_2[5] = *(int *)(param_1 + 0x174);
  param_2[6] = *(int *)(param_1 + 0x178);
  FUN_00099d3c(auStack_78,auStack_58,0x40,0);
  local_5c = 1;
  local_7c = 0;
  local_80 = 0;
  iVar1 = FUN_000615b0(*(undefined4 *)(param_1 + 0x14c),param_1 + 0x4c,&local_80,auStack_84);
  if (local_5c == 0) {
    FUN_0009a184(auStack_78,local_7c);
LAB_0003023c:
    local_80 = 0;
    local_7c = 0;
    if (local_5c == 0) {
      uVar3 = FUN_0009a1c8(auStack_78);
      FUN_0009a1a4(auStack_78,uVar3 & 7,local_5c & 0xff);
      goto joined_r0x0003025e;
    }
  }
  else if (local_7c != 0) {
    FUN_00099f5c(auStack_78,local_80);
    goto LAB_0003023c;
  }
  local_80 = local_7c;
  iVar2 = FUN_0009a1c8(auStack_78);
  FUN_00099f5c(auStack_78,0,-iVar2 & 7);
joined_r0x0003025e:
  if (local_5c == 0) {
    FUN_0009a184(auStack_78,local_7c);
  }
  else if (local_7c != 0) {
    FUN_00099f5c(auStack_78,local_80);
  }
  local_80 = 0;
  local_7c = 0;
  uVar3 = FUN_0009a1c8(auStack_78);
  if (uVar3 <= (uint)(param_2[0x17] * 8)) {
    if (local_5c == 0) {
      FUN_0009a184(auStack_78,local_7c);
    }
    else if (local_7c != 0) {
      FUN_00099f5c(auStack_78,local_80);
    }
    local_80 = 0;
    local_7c = 0;
    FUN_0009a328(auStack_78,param_2 + 7,param_2 + 0x17);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0x40;
}
