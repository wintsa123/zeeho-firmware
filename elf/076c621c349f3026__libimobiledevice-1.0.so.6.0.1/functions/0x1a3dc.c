// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022d48、service_send，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a3dc
// 地址：0x1a3dc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a3dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,uint param_7,int *param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_24;

  local_24 = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (iVar1 = param_1[1], iVar1 == 0)) {
    return 7;
  }
  uVar4 = param_5 + 0x28;
  uVar2 = *(uint *)(iVar1 + 0x18);
  iVar3 = *(int *)(iVar1 + 0x1c);
  if (param_7 == 0 || param_6 == 0) {
    param_7 = 0;
  }
  *param_8 = 0;
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_4;
  *(uint *)(iVar1 + 0x18) = uVar2 + 1;
  *(uint *)(iVar1 + 0x1c) = iVar3 + (uint)(0xfffffffe < uVar2);
  *(uint *)(iVar1 + 8) = param_7 + uVar4;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(uint *)(iVar1 + 0x10) = uVar4;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  FUN_00022d48(iVar1,uVar4);
  local_24 = 0;
  service_send(*param_1,param_1[1],uVar4,&local_24);
  iVar1 = *param_8 + local_24;
  *param_8 = iVar1;
  if (uVar4 <= local_24) {
    local_24 = 0;
    if (param_7 != 0) {
      if (param_7 < 0x101) {
        uVar2 = param_7;
      }
      else {
        uVar2 = 0x100;
      }
      FUN_00022d48(param_6,uVar2);
      service_send(*param_1,param_6,param_7,&local_24);
      iVar1 = local_24 + *param_8;
    }
    *param_8 = iVar1;
  }
  return 0;
}
