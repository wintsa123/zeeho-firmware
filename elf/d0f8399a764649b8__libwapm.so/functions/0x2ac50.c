// 功能：实现 WebRtcVad_CalcVad8khz：处理相关业务逻辑；调用 WebRtcVad_get_features、WebRtcVad_GmmProbability，读写参数对象字段。
// 名称：WebRtcVad_CalcVad8khz
// 地址：0x2ac50
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_CalcVad8khz
               (undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar3 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  uVar2 = WebRtcVad_get_features();
  uVar1 = WebRtcVad_GmmProbability(param_1,&uStack_1c,uVar2,param_3,puVar3);
  *param_1 = uVar1;
  return;
}
