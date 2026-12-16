// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002a528、pthread_attr_init、pthread_self、pthread_getattr_np、VectorShiftRight，使用字符串 "__rlimit_resource"，并访问全局量 LAB_00021c0c，根据条件分支处理。
// 名称：FUN_00021b44
// 地址：0x21b44
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

void FUN_00021b44(rlim_t param_1,int *param_2,rlim_t *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  pthread_t __th;
  undefined4 uVar3;
  uint uVar4;
  rlimit local_68;
  rlim_t local_60 [4];
  undefined1 local_50 [44];
  undefined4 local_24;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0x5b,"((stack_top)) != (0)",param_4,0,0);
  }
  if (param_3 == (rlim_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0x5c,"((stack_bottom)) != (0)",param_4,0,0);
  }
  if (param_1 == 0) {
    local_68.rlim_cur = param_1;
    local_60[0] = param_1;
    pthread_attr_init((pthread_attr_t *)local_50);
    __th = pthread_self();
    iVar2 = pthread_getattr_np(__th,(pthread_attr_t *)local_50);
    VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                   ,0x88,"((pthread_getattr_np(pthread_self(), &attr))) == ((0))");
    }
    FUN_00023304((pthread_attr_t *)local_50,local_60,&local_68);
    pthread_attr_destroy((pthread_attr_t *)local_50);
    *param_2 = local_68.rlim_cur + local_60[0];
    *param_3 = local_60[0];
    return;
  }
  iVar2 = getrlimit(RLIMIT_STACK,&local_68);
  VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0x60,"((getrlimit(RLIMIT_STACK, &rl))) == ((0))");
  }
  FUN_00023fb0(local_60,1);
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_24 = 0;
  uVar3 = (rlimit *)0x0;
  do {
    iVar2 = FUN_00024464(local_60,local_50);
    if (iVar2 == 0) {
      if (((uint)local_50._0_4_ <= &local_68) &&
         (local_50._0_4_ = local_50._4_4_, &local_68 < (uint)local_50._4_4_)) {
LAB_00021c0c:
        uVar4 = local_50._4_4_ - uVar3;
        *param_2 = local_50._4_4_;
        if (0x3fffffff < local_68.rlim_cur) {
          local_68.rlim_cur = 0x40000000;
        }
        if (local_68.rlim_cur < uVar4) {
          uVar4 = local_68.rlim_cur;
        }
        *param_3 = local_50._4_4_ - uVar4;
        FUN_00023ec8(local_60);
        return;
      }
LAB_00021baa:
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                   ,0x6a,"(((uptr)&rl >= segment.start && (uptr)&rl < segment.end)) != (0)",
                   local_50._0_4_,0,0);
    }
    if (&local_68 < (uint)local_50._4_4_) {
      bVar1 = (uint)local_50._0_4_ <= &local_68;
      local_50._0_4_ = local_50._4_4_;
      if (bVar1) goto LAB_00021c0c;
      goto LAB_00021baa;
    }
    uVar3 = local_50._4_4_;
  } while( true );
}
