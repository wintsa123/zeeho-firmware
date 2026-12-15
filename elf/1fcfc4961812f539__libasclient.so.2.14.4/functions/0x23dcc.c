// 功能：ClientSink：读取 音量。
// 名称：getVolume
// 地址：0x23dcc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::getVolume() */

undefined4 __thiscall ClientSink::getVolume(ClientSink *this)

{
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","getVolume",0x15e,
             "The API was deprecated, please call SPAudioSetting::Volume::getTrackVolume or getVolumeByStreamType\n"
            );
  return 0;
}
