// 功能：实现 av_opt_set_dict2：设置、写入或发送数据；调用 av_dict_get、av_opt_set、av_dict_set、av_log、av_dict_free，使用字符串 "Error setting option %s to value %s. "，并访问全局量 LAB_0002766a，根据条件分支处理。
// 名称：av_opt_set_dict2
// 地址：0x27610
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_opt_set_dict2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;

  puVar2 = (undefined4 *)0x0;
  local_24 = 0;
  iVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      while( true ) {
        puVar2 = (undefined4 *)av_dict_get(*param_2,"",puVar2,2);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = 0;
          goto LAB_0002766a;
        }
        iVar1 = av_opt_set(param_1,*puVar2,puVar2[1],param_3);
        if (iVar1 != -0x54504ff8) break;
        av_dict_set(&local_24,*puVar2,puVar2[1],0);
      }
    } while (-1 < iVar1);
    av_log(param_1,0x10,"Error setting option %s to value %s.\n",*puVar2,puVar2[1]);
LAB_0002766a:
    av_dict_free(param_2);
    *param_2 = local_24;
  }
  return iVar1;
}
