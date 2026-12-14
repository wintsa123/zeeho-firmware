// 功能：实现 playCarTTS：处理相关业务逻辑；调用 ECIntegration::playCarTTS，返回处理结果。
// 名称：playCarTTS
// 地址：0x4ea66
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::playCarTTS(char const*, unsigned int) */

undefined4 __thiscall ECIntegration::playCarTTS(ECIntegration *this,char *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0x11c))
                    (*(undefined4 *)(this + 0x1f0),param_1,param_2);
  return uVar1;
}
