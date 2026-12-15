// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_assert、valueFor，使用字符串 "IVolumeManager"，并访问全局量 DAT_000201c6，根据条件分支处理。
// 名称：FUN_0001cb48
// 地址：0x1cb48
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

int FUN_0001cb48(void)

{
  uint uVar1;
  int iVar2;
  uint *extraout_r1;
  uint *extraout_r2;
  undefined4 in_r3;

  __android_log_assert
            (&DAT_000201c6,"IVolumeManager","%s: key not found",
             "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<volume::VolumeManagerNotifierWapper>]"
             ,in_r3);
  uVar1 = (uint)(*extraout_r1 < *extraout_r2);
  if (*extraout_r2 < *extraout_r1) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
