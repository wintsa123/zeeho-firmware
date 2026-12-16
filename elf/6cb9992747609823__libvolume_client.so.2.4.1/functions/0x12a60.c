// 功能：实现 binderDied：处理相关业务逻辑；调用 volume::VolumeManagerDeathNotifier::binderDied、__android_log_print、exit，使用字符串 "VolumeManager"，返回处理结果。
// 名称：binderDied
// 地址：0x12a60
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerDeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void volume::VolumeManagerDeathNotifier::binderDied(wp *param_1)

{
  __android_log_print(5,"VolumeManager","server died");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
