// 功能：实现 p2v：处理相关业务逻辑；调用 videoin::BpVideoIn::p2v、open64、__android_log_print、getpagesize、mmap64，使用字符串 "/dev/sp_ipc"，并访问全局量 DAT_0001dbfe，根据条件分支处理。
// 名称：p2v
// 地址：0x1a48c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::p2v(unsigned int, int) */

int videoin::BpVideoIn::p2v(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int in_r2;
  undefined4 in_r3;
  uint uVar4;

  iVar1 = open64("/dev/sp_ipc",2,in_r2,in_r3,param_1,param_2);
  if (iVar1 < 0) {
    __android_log_print(6,&DAT_0001dbfe,"open %s failed\n","/dev/sp_ipc");
    iVar1 = 0;
  }
  else {
    iVar2 = getpagesize();
    uVar4 = iVar2 - 1U & param_2;
    pvVar3 = mmap64((void *)0x0,in_r2 + (iVar2 - 1U) + uVar4 & -iVar2,3,1,iVar1,
                    (ulonglong)(uint)(param_2 & -iVar2));
    close(iVar1);
    if (pvVar3 == (void *)0xffffffff) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)pvVar3 + uVar4;
    }
  }
  return iVar1;
}
