// 功能：实现 freeVolume：中止执行流程或报告断言失败；调用 sp_volume::SPVolumeManagerImpl::freeVolume、__assert_fail、SPVolumeImpl::~SPVolumeImpl、operator_delete，使用字符串 "volume"，根据条件分支处理，返回处理结果。
// 名称：freeVolume
// 地址：0x130c8
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::freeVolume(sp_volume::SPVolume*) */

void __thiscall
sp_volume::SPVolumeManagerImpl::freeVolume(SPVolumeManagerImpl *this,SPVolume *param_1)

{
  if (param_1 == (SPVolume *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("volume","SPVolumeManagerImpl.cpp",0x78,
                  "virtual void sp_volume::SPVolumeManagerImpl::freeVolume(sp_volume::SPVolume*)");
  }
  SPVolumeImpl::~SPVolumeImpl((SPVolumeImpl *)param_1);
  operator_delete(param_1,0x28);
  return;
}
