// 功能：实现 Destroy：清理、释放相关资源或注销对象；调用 webrtc::AudioProcessing::Destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Destroy
// 地址：0x3864e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessing::Destroy(webrtc::AudioProcessing*) */

void webrtc::AudioProcessing::Destroy(AudioProcessing *param_1)

{
  if (param_1 == (AudioProcessing *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00038654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
