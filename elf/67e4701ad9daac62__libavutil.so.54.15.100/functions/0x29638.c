// 功能：实现 av_opt_serialize：转换、编码或序列化数据；调用 av_log、separator、av_bprint_init、av_opt_next、av_opt_is_set_to_default，使用字符串 "Invalid separator(s) found."，并访问全局量 LAB_000296be，根据条件分支处理。
// 名称：av_opt_serialize
// 地址：0x29638
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_opt_serialize(int param_1,uint param_2,uint param_3,undefined4 *param_4,char param_5,
                    char param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char local_430;
  char local_42f;
  undefined1 local_42e;
  int local_42c;
  undefined1 auStack_428 [1028];

  local_430 = param_6;
  local_42f = param_5;
  local_42e = 0;
  if ((param_5 == '\0' || param_6 == '\0') ||
     (param_5 == '\\' || (param_6 == '\\' || param_6 == param_5))) {
    iVar3 = -0x16;
    av_log(param_1,0x10,"Invalid separator(s) found.");
  }
  else if (param_1 == 0 || param_4 == (undefined4 *)0x0) {
    iVar3 = -0x16;
  }
  else {
    *param_4 = 0;
    av_bprint_init(auStack_428,0x40,0xffffffff);
    puVar1 = (undefined4 *)0x0;
    iVar3 = 0;
LAB_000296be:
    puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      while (puVar1[3] != 0x80) {
        if ((param_3 & 2) == 0) {
          if ((param_2 & ~puVar1[10]) != 0) break;
        }
        else if (puVar1[10] != param_2) break;
        if (((param_3 & 1) != 0) && (iVar2 = av_opt_is_set_to_default(param_1,puVar1), 0 < iVar2))
        break;
        iVar2 = av_opt_get(param_1,*puVar1,0,&local_42c);
        if (iVar2 < 0) {
          av_bprint_finalize(auStack_428,0);
          return iVar2;
        }
        if (local_42c == 0) break;
        if (iVar3 != 0) {
          av_bprint_append_data(auStack_428,&param_6,1);
        }
        av_bprint_escape(auStack_428,*puVar1,&local_430,1,0);
        av_bprint_append_data(auStack_428,&param_5,1);
        av_bprint_escape(auStack_428,local_42c,&local_430,1,0);
        av_freep(&local_42c);
        puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        iVar3 = iVar3 + 1;
        if (puVar1 == (undefined4 *)0x0) goto LAB_0002974e;
      }
      goto LAB_000296be;
    }
LAB_0002974e:
    iVar3 = 0;
    av_bprint_finalize(auStack_428,param_4);
  }
  return iVar3;
}
