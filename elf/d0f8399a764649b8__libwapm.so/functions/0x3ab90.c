// 功能：实现 Initialize：中止执行流程或报告断言失败；调用 webrtc::ProcessingComponent::Initialize、_M_fill_insert、__assert_fail、static_cast<int>、size，使用字符串 "static_cast<int>(handles_.size()) >= num_hand…"，根据条件分支处理，包含循环遍历。
// 名称：Initialize
// 地址：0x3ab90
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::Initialize() */

undefined4 webrtc::ProcessingComponent::Initialize(void)

{
  int *in_r0;
  uint uVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_1c [2];

  if (*(char *)((int)in_r0 + 0x15) == '\0') {
    uVar2 = 0;
  }
  else {
    local_1c[0] = in_r1;
    uVar1 = (**(code **)(*in_r0 + 0x28))();
    iVar3 = in_r0[3];
    uVar4 = iVar3 - in_r0[2] >> 2;
    in_r0[6] = uVar1;
    if ((int)uVar4 < (int)uVar1) {
      local_1c[0] = 0;
      if (uVar4 < uVar1) {
        std::vector<void*,std::allocator<void*>>::_M_fill_insert
                  ((vector<void*,std::allocator<void*>> *)(in_r0 + 2),iVar3,uVar1 - uVar4,local_1c);
      }
      else if (uVar1 < uVar4) {
        iVar6 = in_r0[2] + uVar1 * 4;
        if (iVar3 != iVar6) {
          in_r0[3] = iVar6;
        }
      }
      if (in_r0[3] - in_r0[2] >> 2 < in_r0[6]) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("static_cast<int>(handles_.size()) >= num_handles_",
                      "src/modules/audio_processing/processing_component.cc",0x4e,
                      "virtual int webrtc::ProcessingComponent::Initialize()");
      }
    }
    for (iVar3 = 0; iVar3 < in_r0[6]; iVar3 = iVar3 + 1) {
      iVar6 = in_r0[2];
      if (*(int *)(iVar6 + iVar3 * 4) == 0) {
        uVar2 = (**(code **)(*in_r0 + 0x18))();
        *(undefined4 *)(iVar6 + iVar3 * 4) = uVar2;
        if (*(int *)(in_r0[2] + iVar3 * 4) == 0) {
          return 0xfffffffe;
        }
      }
      iVar6 = (**(code **)(*in_r0 + 0x1c))();
      if (iVar6 != 0) {
        uVar2 = (**(code **)(*in_r0 + 0x2c))();
        return uVar2;
      }
    }
    pcVar5 = *(code **)(*in_r0 + 0x14);
    *(undefined1 *)(in_r0 + 5) = 1;
    uVar2 = (*pcVar5)();
  }
  return uVar2;
}
