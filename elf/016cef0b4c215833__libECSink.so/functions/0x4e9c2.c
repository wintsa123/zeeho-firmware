// 功能：ECIntegration：禁用 DownloadPhoneAppAudio。
// 名称：disableDownloadPhoneAppAudio
// 地址：0x4e9c2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::disableDownloadPhoneAppAudio() */

void __thiscall ECIntegration::disableDownloadPhoneAppAudio(ECIntegration *this)

{
  (**(code **)(**(int **)(this + 0x1f0) + 0xc4))(*(undefined4 *)(this + 0x1f0));
  fwrite("disable Download PhoneApp Audio success",1,0x27,stderr);
  fputc(10,stderr);
  return;
}
