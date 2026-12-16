// 功能：实现 DVD_IF_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall_timeout，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DVD_IF_Initialize
// 地址：0x13b0c
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVD_IF_Initialize(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [6];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  puVar5 = local_40;
  local_48 = 0x2002;
  local_44 = 0;
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 2;
    uVar2 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar2;
    puVar5 = puVar5 + 2;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 6);
  local_28 = *param_2;
  uStack_24 = param_2[1];
  local_20 = param_2[2];
  local_1c = param_3;
  iVar1 = IPC_FunctionCall_timeout(0x15,&local_48,0x30,0);
  if (iVar1 < 0) {
    local_44 = 0xffffffc5;
  }
  return local_44;
}
