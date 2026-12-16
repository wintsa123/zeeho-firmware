// 功能：实现 free_va：清理、释放相关资源或注销对象；调用 videoin::BpVideoIn::free_va、getpagesize、munmap、__android_log_print、x，使用字符串 "[%s:%d] munmap failed! VA=0x%x(0x%x), size=%d…"，并访问全局量 DAT_0001dbfe，根据条件分支处理。
// 名称：free_va
// 地址：0x1a7c0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::free_va(unsigned int, unsigned char*, int) */

undefined4 __thiscall
videoin::BpVideoIn::free_va(BpVideoIn *this,uint param_1,uchar *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint __len;

  iVar1 = getpagesize();
  uVar3 = iVar1 - 1U & param_1;
  __len = param_3 + (iVar1 - 1U) + uVar3 & -iVar1;
  iVar1 = munmap(param_2 + -uVar3,__len);
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,&DAT_0001dbfe,"[%s:%d] munmap failed! VA=0x%x(0x%x), size=%d(%d)\n",
                        "free_va",0x2ee,param_2,param_2 + -uVar3,param_3,__len);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
