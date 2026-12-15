// 功能：实现 td_ta_map_lwp2thr：处理相关业务逻辑；调用 write、FUN_00012d4c、FUN_00013178、ps_getpid、FUN_0001129c，使用字符串 "td_ta_map_lwp2thr "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_map_lwp2thr
// 地址：0x11438
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_ta_map_lwp2thr(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_1c [2];

  if (DAT_00025190 != 0) {
    write(2,"td_ta_map_lwp2thr\n",0x12);
  }
  puVar3 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar3) {
        local_1c[0] = param_1[0x3b];
        if (local_1c[0] == 0) {
          iVar1 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x16,param_1 + 0x3b);
          if (iVar1 != 0) {
            return 1;
          }
          local_1c[0] = param_1[0x3b];
        }
        iVar1 = FUN_00013178(param_1,param_1 + 0x29,0xe,0,local_1c[0],local_1c);
        if (iVar1 == 0) {
          if (local_1c[0] == 0) {
            iVar2 = ps_getpid(param_1[2]);
            if (iVar2 != param_2) {
              return 1;
            }
            *param_3 = param_1;
            param_3[1] = 0;
          }
          else {
            iVar1 = FUN_0001129c(param_1,param_2,param_3);
          }
        }
        return iVar1;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0002506c);
  }
  return 8;
}
