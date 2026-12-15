// 功能：实现 safeout：处理相关业务逻辑；调用 __errno_location、send、error_exit，使用字符串 "Unable to write to socket: %d"，并访问全局量 LAB_000241a4，根据条件分支处理。
// 名称：safeout
// 地址：0x24178
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void safeout(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;

  piVar1 = __errno_location();
  iVar4 = *piVar1;
  do {
    sVar2 = send(param_1,param_2,param_3,0x4000);
    if (sVar2 < 0) {
      iVar3 = *piVar1;
      if (iVar3 != 4) {
        if (iVar3 != 0xb && iVar3 != 0x20) {
          error_exit("Unable to write to socket: %d",param_1);
          goto LAB_000241a4;
        }
        break;
      }
    }
    else {
LAB_000241a4:
      param_2 = (void *)((int)param_2 + sVar2);
      param_3 = param_3 - sVar2;
    }
  } while (param_3 != 0);
  *piVar1 = iVar4;
  return;
}
