// 功能：实现 td_ta_map_id2thr：处理相关业务逻辑；调用 write，使用字符串 "td_ta_map_id2thr "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_map_id2thr
// 地址：0x11250
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_ta_map_id2thr(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;

  if (DAT_00025190 != 0) {
    write(2,"td_ta_map_id2thr\n",0x11);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        *param_3 = param_1;
        param_3[1] = param_2;
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}
