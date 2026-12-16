// 功能：实现 PE_TS_GetAudioDataInfoEx：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段。
// 名称：PE_TS_GetAudioDataInfoEx
// 地址：0x1a208
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_TS_GetAudioDataInfoEx
          (undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = 0;
  local_28 = 0x6011;
  local_18 = 0x18;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  uStack_20 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_28,0x18);
  if (iVar1 < 0) {
    local_24 = 0xffffffc8;
  }
  else {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = (undefined1)uStack_14;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = uStack_14._1_1_;
    }
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = uStack_14._2_1_;
    }
  }
  return local_24;
}
