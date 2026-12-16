// 功能：构造 Uevent 对象。
// 名称：Uevent
// 地址：0x13f60
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::Uevent(char*, int) */

Uevent * __thiscall service_utils::Uevent::Uevent(Uevent *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 0xc) = 0;
  memset(this + 0x14,0,0x80);
  memset(this + 0x94,0,0x80);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  iVar2 = decode((char *)this,param_2);
  if (iVar2 == 0) {
    __android_log_print(6,"Uevent","uevent decode fail");
  }
  return this;
}
