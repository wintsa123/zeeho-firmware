// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000818f0、FUN_00078c84、FUN_00078b50、FUN_00078c28，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，并访问全局量 PTR_LAB_000af9d8，根据条件分支处理。
// 名称：FUN_00078520
// 地址：0x78520
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000789b0) */
/* WARNING: Removing unreachable block (ram,0x00078ab0) */
/* WARNING: Removing unreachable block (ram,0x000789cc) */
/* WARNING: Removing unreachable block (ram,0x00078988) */
/* WARNING: Removing unreachable block (ram,0x00078ad0) */
/* WARNING: Removing unreachable block (ram,0x000789a4) */
/* WARNING: Removing unreachable block (ram,0x00078960) */
/* WARNING: Removing unreachable block (ram,0x00078a8c) */
/* WARNING: Removing unreachable block (ram,0x0007897c) */

void FUN_00078520(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_1b4;
  uint local_1b0 [6];
  int *local_198;
  int local_194 [31];
  undefined4 auStack_118 [14];
  int local_e0 [31];
  undefined4 auStack_64 [14];
  int local_2c;

  local_2c = __stack_chk_guard;
  param_1[5] = param_4;
  param_1[1] = param_1;
  *param_1 = &PTR_LAB_000af9d8;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_6;
  param_1[6] = param_8;
  FUN_000818f0(param_1 + 7,param_4,param_6,param_2,param_3,param_5,param_7,param_1);
  uVar1 = FUN_00078c84(param_1[4]);
  FUN_00078b50(&local_198,uVar1);
  iVar3 = *local_198;
  param_1[0x28] = local_198;
  (**(code **)(iVar3 + 0x10))(local_198);
  uVar1 = FUN_00078c28();
  param_1[0x29] = uVar1;
  param_1[0x2a] = param_2;
  param_1[0x2b] = param_1[4];
  param_1[0x2c] = 0x20;
  local_1b0[2] = 0x20;
  local_1b0[1] = 0;
  iVar3 = FUN_0006fb60(param_2 << 2,0x20);
  param_1[0x2d] = iVar3;
  if (0 < (int)param_1[0x2a]) {
    iVar6 = 0;
    while( true ) {
      uVar1 = FUN_0006fb60(param_1[0x2b] << 2,param_1[0x2c]);
      iVar4 = param_1[0x2a];
      *(undefined4 *)(iVar3 + iVar6 * 4) = uVar1;
      iVar6 = iVar6 + 1;
      if (iVar4 <= iVar6) break;
      iVar3 = param_1[0x2d];
    }
  }
  param_1[0x2e] = param_2;
  param_1[0x30] = 0x20;
  param_1[0x2f] = param_1[0x29];
  local_1b0[4] = 0x20;
  local_1b0[3] = 0;
  iVar3 = FUN_0006fb60(param_2 << 2,0x20);
  param_1[0x31] = iVar3;
  if (0 < (int)param_1[0x2e]) {
    iVar6 = 0;
    while( true ) {
      uVar1 = FUN_0006fb60(param_1[0x2f] << 3,param_1[0x30]);
      iVar4 = param_1[0x2e];
      *(undefined4 *)(iVar3 + iVar6 * 4) = uVar1;
      iVar6 = iVar6 + 1;
      if (iVar4 <= iVar6) break;
      iVar3 = param_1[0x31];
    }
  }
  param_1[0x32] = param_3;
  param_1[0x34] = 0x20;
  param_1[0x33] = param_1[0x29];
  local_198 = (int *)0x20;
  local_1b0[5] = 0;
  iVar3 = FUN_0006fb60(param_3 << 2,0x20);
  param_1[0x35] = iVar3;
  if (0 < (int)param_1[0x32]) {
    iVar6 = 0;
    while( true ) {
      uVar1 = FUN_0006fb60(param_1[0x33] << 3,param_1[0x34]);
      iVar4 = param_1[0x32];
      *(undefined4 *)(iVar3 + iVar6 * 4) = uVar1;
      iVar6 = iVar6 + 1;
      if (iVar4 <= iVar6) break;
      iVar3 = param_1[0x35];
    }
  }
  if (((int)param_1[2] < 1) || ((int)param_1[3] < 1)) {
    FUN_000724d4((ostream *)local_194,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/lapped_transform.cc",
                 0x56);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_194,"Check failed: num_in_channels_ > 0 && num_out_channels_ > 0",
               0x3b);
    piVar5 = *(int **)((int)auStack_118 + *(int *)(local_194[0] + -0xc));
    if (piVar5 != (int *)0x0) {
      if ((char)piVar5[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar5 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar5 + 0x18))(piVar5,10);
        }
      }
      std::ostream::put((char)(ostream *)local_194);
      poVar2 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"# ",2);
                    /* WARNING: Subroutine does not return */
      FUN_00072144((ostream *)local_194);
    }
  }
  else {
    local_1b0[0] = 0;
    if ((param_1[4] == 0) &&
       (iVar3 = FUN_00048f84(param_1 + 4,local_1b0,"block_length_ > 0u"), iVar3 != 0)) {
      FUN_00072600(local_e0,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/lapped_transform.cc"
                   ,0x57,iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(local_e0);
    }
    local_1b0[0] = 0;
    if ((param_1[5] == 0) &&
       (iVar3 = FUN_00048f84(param_1 + 5,local_1b0,"chunk_length_ > 0u"), iVar3 != 0)) {
      FUN_00072600(local_e0,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/lapped_transform.cc"
                   ,0x58,iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(local_e0);
    }
    if (param_1[6] != 0) {
      local_1b4 = 0;
      local_1b0[0] = param_1[4] & param_1[4] - 1;
      if ((local_1b0[0] != 0) &&
         (iVar3 = FUN_00048f84(&local_1b4,local_1b0,"0u == block_length_ & (block_length_ - 1)"),
         iVar3 != 0)) {
        FUN_00072600(local_e0,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/lapped_transform.cc"
                     ,0x5c,iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(local_e0);
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(param_1);
      }
      return;
    }
    FUN_000724d4((ostream *)local_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/lapped_transform.cc",
                 0x59);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_e0,"Check failed: block_processor_",0x1e);
    piVar5 = *(int **)((int)auStack_64 + *(int *)(local_e0[0] + -0xc));
    if (piVar5 != (int *)0x0) {
      if ((char)piVar5[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*piVar5 + 0x18) != std::ctype<char>::do_widen) {
          (**(code **)(*piVar5 + 0x18))(piVar5,10);
        }
      }
      std::ostream::put((char)(ostream *)local_e0);
      poVar2 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"# ",2);
                    /* WARNING: Subroutine does not return */
      FUN_00072144((ostream *)local_e0);
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_cast();
}
