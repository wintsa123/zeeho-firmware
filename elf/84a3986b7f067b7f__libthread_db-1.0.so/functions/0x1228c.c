// 功能：实现 td_ta_event_addr：处理相关业务逻辑；调用 write、FUN_00012d4c，使用字符串 "td_ta_event_addr "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_event_addr
// 地址：0x1228c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_ta_event_addr(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_00025190 != 0) {
    write(2,"td_ta_event_addr\n",0x11);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        if (param_2 == 8) {
          iVar2 = param_1[0x3d];
          if (iVar2 == 0) {
            iVar2 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x18,param_1 + 0x3d,param_4);
            if (iVar2 != 0) {
              return 1;
            }
            iVar2 = param_1[0x3d];
          }
        }
        else {
          if (param_2 != 9) {
            return 0xd;
          }
          iVar2 = param_1[0x3e];
          if (iVar2 == 0) {
            iVar2 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x19,param_1 + 0x3e,param_4);
            if (iVar2 != 0) {
              return 1;
            }
            iVar2 = param_1[0x3e];
          }
        }
        *param_3 = 0;
        param_3[1] = iVar2;
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}
