// 功能：实现 flush_and_invalidate：复制、移动或整理数据；调用 videoin::BpVideoIn::flush_and_invalidate、open64、__android_log_print、ioctl、close，使用字符串 "/dev/cache"，并访问全局量 DAT_0001dbfe，根据条件分支处理。
// 名称：flush_and_invalidate
// 地址：0x1a9f4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::flush_and_invalidate(void*, unsigned int) */

void __thiscall videoin::BpVideoIn::flush_and_invalidate(BpVideoIn *this,void *param_1,uint param_2)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  void *local_20;
  uint uStack_1c;

  __fd = open64("/dev/cache",2);
  if (__fd < 0) {
    __android_log_print(6,&DAT_0001dbfe,"[%s:%d] Open %s failed\n","flush_and_invalidate",0x2fd,
                        "/dev/cache");
  }
  else {
    local_20 = param_1;
    uStack_1c = param_2;
    iVar1 = ioctl(__fd,0x40084303,&local_20);
    if (iVar1 == 0) {
      iVar1 = ioctl(__fd,0x40084304,&local_20);
      if (iVar1 == 0) {
        close(__fd);
        return;
      }
      close(__fd);
      uVar3 = 0x30f;
      pcVar2 = "[%s:%d] DCACHE_INVALIDATE_RANGE failed\n";
    }
    else {
      close(__fd);
      uVar3 = 0x307;
      pcVar2 = "[%s:%d] DCACHE_CLEAN_RANGE failed\n";
    }
    __android_log_print(6,&DAT_0001dbfe,pcVar2,"flush_and_invalidate",uVar3);
  }
  return;
}
