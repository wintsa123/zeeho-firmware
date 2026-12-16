// 功能：实现 MID_DISP_GetExtScanInfo：解析输入并执行相应处理流程；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。
// 名称：MID_DISP_GetExtScanInfo
// 地址：0x12108
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_GetExtScanInfo(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  uint local_c;

  local_14 = 0;
  uStack_10 = 0;
  local_c = (uint)param_1;
  local_18 = 0xc;
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 == 0) {
    puVar4 = (undefined1 *)(param_2 + -1);
    puVar3 = &uStack_10;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar4 != (undefined1 *)(param_2 + 3));
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}
