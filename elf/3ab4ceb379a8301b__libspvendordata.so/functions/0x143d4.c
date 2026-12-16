// 功能：实现 rwflow_find_first_good_block：查询、读取或获取所需数据；调用 ioctl、__android_log_print，使用字符串 "RWFLOW"，根据条件分支处理，包含循环遍历。
// 名称：rwflow_find_first_good_block
// 地址：0x143d4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

uint rwflow_find_first_good_block(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  longlong local_20;

  uVar2 = 0;
  while( true ) {
    if ((uint)param_1[7] <= uVar2) {
      return 0xffffffff;
    }
    local_20 = (ulonglong)(uint)param_1[3] * (ulonglong)uVar2;
    iVar1 = ioctl(param_1[1],0x40084d0b,&local_20);
    if (iVar1 < 1) break;
    uVar2 = uVar2 + 1;
    __android_log_print(5,"RWFLOW",
                        "%s [%s:%d]notice: find bad block at %s No.%lld partition size = 0x%x\n",
                        "rwflow.c","rwflow_find_first_good_block",0x70,*param_1);
  }
  return uVar2;
}
