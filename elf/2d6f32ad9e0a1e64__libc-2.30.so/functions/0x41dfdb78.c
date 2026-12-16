// 功能：实现 lockf：处理相关业务逻辑；调用 fcntl、getpid、coprocessor_movefromRt，按多分支选择处理路径，返回处理结果。
// 名称：lockf
// 地址：0x41dfdb78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lockf(int __fd,int __cmd,__off_t __len)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_18;
  undefined4 local_14;
  __off_t _Stack_10;
  int local_c;

  local_14 = 0;
  local_18 = 0x10001;
  local_c = 0;
  _Stack_10 = __len;
  switch(__cmd) {
  case 0:
    local_18 = 0x10002;
    iVar2 = fcntl(__fd,6,&local_18);
    return iVar2;
  case 1:
    iVar2 = fcntl(__fd,7,&local_18);
    return iVar2;
  case 2:
    iVar2 = fcntl(__fd,6,&local_18);
    return iVar2;
  case 3:
    local_18 = 0x10000;
    iVar3 = fcntl(__fd,5,&local_18);
    iVar2 = local_c;
    if (iVar3 < 0) {
      iVar2 = -1;
    }
    else if (((short)local_18 == 2) || (_Var1 = getpid(), iVar2 == _Var1)) {
      iVar2 = 0;
    }
    else {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0xd;
    }
    break;
  default:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
  }
  return iVar2;
}
