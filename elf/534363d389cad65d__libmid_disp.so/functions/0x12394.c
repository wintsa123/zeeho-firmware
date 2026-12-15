// 功能：实现 MID_DISP_GetDmixPlane：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。
// 名称：MID_DISP_GetDmixPlane
// 地址：0x12394
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_GetDmixPlane(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = 0;
  local_28 = 0x11;
  local_18 = 0;
  uStack_14 = uStack_20;
  iVar1 = IPC_FunctionCall(9,&local_28,0x18);
  if (iVar1 == 0) {
    *param_1 = local_24;
    puVar4 = &uStack_20;
    do {
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_2 = uVar2;
      param_2[1] = uVar3;
      param_2 = param_2 + 2;
    } while (puVar4 != &uStack_10);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}
