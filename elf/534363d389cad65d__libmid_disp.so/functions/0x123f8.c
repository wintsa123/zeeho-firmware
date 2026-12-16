// 功能：实现 MID_DISP_EnableOsdScaling：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_EnableOsdScaling
// 地址：0x123f8
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_EnableOsdScaling
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = 0;
  local_28 = 0;
  uStack_24 = uStack_30;
  __android_log_print(3,"DispMiddleware","Start=(%d, %d), Res=(%d, %d)\n",param_3,param_4,param_5,
                      param_6);
  __android_log_print(3,"DispMiddleware","Enable window=0x%x\n",param_1);
  local_34 = 0x14;
  local_28 = CONCAT22((short)param_4,(short)param_3);
  uStack_24 = CONCAT22(param_6,param_5);
  uStack_30 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_34);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
