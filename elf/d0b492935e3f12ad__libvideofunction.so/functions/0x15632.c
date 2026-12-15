// 功能：实现 PE_ES_Feed：处理相关业务逻辑；调用 EIPC_FunctionCall，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：PE_ES_Feed
// 地址：0x15632
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_Feed(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [12];
  undefined4 local_28 [4];
  undefined4 auStack_18 [2];

  local_68 = 0x100a;
  local_64 = 0xff;
  local_60 = *(undefined4 *)(param_1 + 0x18);
  puVar6 = local_58;
  local_5c = 0x58;
  puVar4 = param_2;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar2;
    puVar6 = puVar6 + 2;
    puVar4 = puVar5;
  } while (puVar5 != param_2 + 0xc);
  iVar1 = EIPC_FunctionCall(8,&local_68,0x58);
  if (iVar1 < 0) {
    local_64 = 0xffffffff;
  }
  else {
    puVar6 = local_28;
    do {
      puVar4 = param_3 + 2;
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      puVar6 = puVar6 + 2;
      *param_3 = uVar2;
      param_3[1] = uVar3;
      param_3 = puVar4;
    } while (puVar6 != auStack_18);
    *puVar4 = *puVar6;
  }
  return local_64;
}
