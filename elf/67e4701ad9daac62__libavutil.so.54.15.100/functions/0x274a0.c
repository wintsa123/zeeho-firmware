// 功能：实现 av_opt_set_from_string：设置、写入或发送数据；调用 av_opt_get_key_value、av_log、av_strerror、av_opt_set、av_free，使用字符串 "No option name near \'%s\' "，根据条件分支处理，包含循环遍历。
// 名称：av_opt_set_from_string
// 地址：0x274a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_opt_set_from_string
              (undefined4 param_1,char *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int local_88;
  char *local_7c [2];
  int local_74;
  void *local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_74 = 0;
  iVar2 = 0;
  if (param_2 != (char *)0x0) {
    if (param_3 == (int *)0x0) {
      param_3 = &local_74;
    }
    iVar2 = 0;
    if (*param_2 != '\0') {
      local_88 = 0;
      local_7c[0] = param_2;
      while( true ) {
        iVar2 = av_opt_get_key_value(local_7c,param_4,param_5,*param_3 != 0,&local_70,&local_6c);
        pcVar1 = local_7c[0];
        if (iVar2 < 0) {
          if (iVar2 == -0x16) {
            av_log(param_1,0x10,"No option name near \'%s\'\n",local_7c[0]);
            return -0x16;
          }
          uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_68 = 0;
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          uStack_54 = uStack_64;
          uStack_4c = uStack_64;
          uStack_44 = uStack_64;
          uStack_3c = uStack_64;
          uStack_34 = uStack_64;
          uStack_2c = uStack_64;
          av_strerror(iVar2,&local_68,0x40);
          av_log(param_1,0x10,"Unable to parse \'%s\': %s\n",pcVar1,&local_68);
          return iVar2;
        }
        if (*local_7c[0] != '\0') {
          local_7c[0] = local_7c[0] + 1;
        }
        if (local_70 == (void *)0x0) {
          piVar3 = param_3 + 1;
          pvVar4 = (void *)*param_3;
        }
        else {
          iVar2 = *param_3;
          piVar3 = param_3;
          while (pvVar4 = local_70, iVar2 != 0) {
            piVar3 = piVar3 + 1;
            iVar2 = *piVar3;
          }
        }
        pvVar5 = local_6c;
        av_log(param_1,0x30,"Setting \'%s\' to value \'%s\'\n",pvVar4,local_6c);
        iVar2 = av_opt_set(param_1,pvVar4,local_6c,0);
        if (iVar2 < 0) break;
        local_88 = local_88 + 1;
        av_free(local_6c);
        av_free(local_70);
        param_3 = piVar3;
        if (*local_7c[0] == '\0') {
          return local_88;
        }
      }
      if (iVar2 == -0x54504ff8) {
        av_log(param_1,0x10,"Option \'%s\' not found\n",pvVar4,pvVar5);
      }
      av_free(local_6c);
      av_free(local_70);
    }
  }
  return iVar2;
}
