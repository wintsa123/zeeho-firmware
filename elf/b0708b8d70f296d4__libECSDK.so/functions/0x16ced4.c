// 功能：实现 qrcodegen_encodeBinary：转换、编码或序列化数据；调用 FUN_0016ec0c、qrcodegen_encodeSegmentsAdvanced，根据条件分支处理，读写参数对象字段。
// 名称：qrcodegen_encodeBinary
// 地址：0x16ced4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
qrcodegen_encodeBinary
          (undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_18 = 4;
  local_c = FUN_0016ec0c(4,param_2);
  if (local_c == -1) {
    *param_3 = 0;
    uVar1 = 0;
  }
  else {
    local_14 = param_2;
    local_10 = param_1;
    uVar1 = qrcodegen_encodeSegmentsAdvanced
                      (&local_18,1,param_4,param_5,param_6,param_7,param_8,param_1,param_3);
  }
  return uVar1;
}
