// 功能：实现 PE_ES_GetInitialInfo：查询、读取或获取所需数据；调用 memset、IPC_FunctionCall、printf、memcpy，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，包含循环遍历。
// 名称：PE_ES_GetInitialInfo
// 地址：0x154e0
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_GetInitialInfo(int param_1,undefined4 *param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8 [12];
  undefined1 auStack_a8 [148];

  memset(auStack_a8,0,0x90);
  local_e8 = 0x1004;
  local_e4 = 0xff;
  local_e0 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = local_d8;
  local_dc = 0xd0;
  puVar4 = param_2;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar3 = *puVar4;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    puVar4 = puVar5;
  } while (puVar5 != param_2 + 0xc);
  iVar1 = IPC_FunctionCall(8,&local_e8,0xd0);
  if (iVar1 < 0) {
    printf("[ES][Err][%s:%d]%s","PE_ES_GetInitialInfo",0xc0,"call ipc function failed.");
    local_e4 = 0xffffffff;
  }
  else {
    memcpy(param_3,auStack_a8,0x90);
  }
  return local_e4;
}
