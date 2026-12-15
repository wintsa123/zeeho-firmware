// 功能：实现 MID_DISP_Set_Video_FCA：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_Set_Video_FCA
// 地址：0x1328c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_Video_FCA(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0;
  uStack_1c = uStack_28;
  __android_log_print(3,"DispMiddleware","Set video ID=%d\n",param_1);
  __android_log_print(3,"DispMiddleware","Set hue=%d\n",*(undefined2 *)param_2);
  __android_log_print(3,"DispMiddleware","Set satsin=0x%x\n",*(undefined2 *)((int)param_2 + 2));
  __android_log_print(3,"DispMiddleware","Set satcos=0x%x\n",*(undefined2 *)(param_2 + 1));
  __android_log_print(3,"DispMiddleware","Set saturation=%d\n",*(undefined1 *)((int)param_2 + 7));
  local_24 = *param_2;
  local_20 = param_2[1];
  local_2c = 0x39;
  uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(param_2 + 2));
  uStack_28 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_2c,0x14);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
