// 功能：实现 qrcodegen_encodeSegments：转换、编码或序列化数据；调用 qrcodegen_encodeSegmentsAdvanced。
// 名称：qrcodegen_encodeSegments
// 地址：0x16cfe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
qrcodegen_encodeSegments
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = qrcodegen_encodeSegmentsAdvanced
                    (param_1,param_2,param_3,1,0x28,0xffffffff,1,param_4,param_5);
  return uVar1;
}
