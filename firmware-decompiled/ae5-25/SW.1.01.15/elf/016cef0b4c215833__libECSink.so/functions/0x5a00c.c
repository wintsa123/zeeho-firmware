// 功能：实现 run：解析输入并执行相应处理流程；调用 AudioSessionDataAvailableWorkItem::run、Autolock::Autolock、get、fwrite、fputc，使用字符串 "audio player is NULL"，根据条件分支处理，返回处理结果。
// 名称：run
// 地址：0x5a00c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionDataAvailableWorkItem::run() */

void __thiscall AudioSessionDataAvailableWorkItem::run(AudioSessionDataAvailableWorkItem *this)

{
  int iVar1;
  int *piVar2;
  Autolock aAStack_14 [8];

  Autolock::Autolock(aAStack_14,(GalMutex *)(*(int *)(this + 4) + 0xa4));
  iVar1 = std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2> *)
                     (*(int *)(this + 4) + 0xbc));
  if (iVar1 == 0) {
    fwrite("audio player is NULL",1,0x14,stderr);
    fputc(10,stderr);
  }
  else {
    piVar2 = (int *)std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xbc));
    (**(code **)(*piVar2 + 0x10))(piVar2,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  }
  Autolock::~Autolock(aAStack_14);
  return;
}
