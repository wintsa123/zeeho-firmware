// 功能：实现 td_ta_get_nthreads：查询、读取或获取所需数据；调用 write、FUN_00012d4c、FUN_00013178，使用字符串 "td_ta_get_nthreads "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_get_nthreads
// 地址：0x11178
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_ta_get_nthreads(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14 [2];

  if (DAT_00025190 != 0) {
    write(2,"td_ta_get_nthreads\n",0x13);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        iVar2 = param_1[0x40];
        if (iVar2 == 0) {
          iVar2 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1b,param_1 + 0x40);
          if (iVar2 != 0) {
            return 1;
          }
          iVar2 = param_1[0x40];
        }
        iVar2 = FUN_00013178(param_1,param_1 + 0x41,0x1c,0,iVar2,local_14);
        if (iVar2 == 0) {
          *param_2 = local_14[0];
        }
        return iVar2;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}
