// 功能：实现 MID_DISP_GetDispWin：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。
// 名称：MID_DISP_GetDispWin
// 地址：0x121ec
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_GetDispWin(undefined1 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 uStack_14;
  undefined3 uStack_13;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4 = &local_24;
  local_24 = 0;
  local_2c = 0xe;
  local_18 = 0;
  _uStack_14 = CONCAT31((int3)((uint)uStack_20 >> 8),param_1);
  local_28 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_2c,0x1c);
  if (iVar1 == 0) {
    do {
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_3 = uVar2;
      param_3[1] = uVar3;
      param_3 = param_3 + 2;
    } while (puVar4 != (undefined4 *)&uStack_14);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}
