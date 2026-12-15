// 功能：实现 SetTraceFileImpl：输出日志或调试信息；调用 webrtc::TraceImpl::SetTraceFileImpl、CriticalSectionScoped::CriticalSectionScoped、CreateFileName、CriticalSectionScoped::~CriticalSectionScoped，操作全局量 LAB_000427b6，根据条件分支处理，读写参数对象字段。
// 名称：SetTraceFileImpl
// 地址：0x42748
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::SetTraceFileImpl(char const*, bool) */

int __thiscall webrtc::TraceImpl::SetTraceFileImpl(TraceImpl *this,char *param_1,bool param_2)

{
  int iVar1;
  CriticalSectionScoped aCStack_41c [4];
  char acStack_418 [1024];

  CriticalSectionScoped::CriticalSectionScoped(aCStack_41c,*(CriticalSectionWrapper **)(this + 4));
  (**(code **)(**(int **)(this + 0x14) + 0x20))();
  (**(code **)(**(int **)(this + 0x14) + 0x18))();
  if (param_1 != (char *)0x0) {
    if (param_2) {
      *(undefined4 *)(this + 0x10) = 1;
      CreateFileName(this,param_1,acStack_418,1);
      iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x14))
                        (*(int **)(this + 0x14),acStack_418,0,0,1);
    }
    else {
      *(undefined4 *)(this + 0x10) = 0;
      iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x14))
                        (*(int **)(this + 0x14),param_1,0,param_2,1);
    }
    if (iVar1 == -1) goto LAB_000427b6;
  }
  iVar1 = 0;
  *(undefined4 *)(this + 0xc) = 0;
LAB_000427b6:
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_41c);
  return iVar1;
}
