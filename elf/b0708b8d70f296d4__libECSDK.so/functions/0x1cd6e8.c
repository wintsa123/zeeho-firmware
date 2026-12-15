// 功能：实现 ENGINE_ctrl_cmd_string：处理相关业务逻辑；调用 ERR_put_error、ENGINE_ctrl、ERR_clear_error、ENGINE_cmd_is_executable、strtol，使用字符串 "eng_ctrl.c"，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_ctrl_cmd_string
// 地址：0x1cd6e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_ctrl_cmd_string(ENGINE *e,char *cmd_name,char *arg,int cmd_optional)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long i;
  uint uVar4;
  char *local_1c;

  if (e == (ENGINE *)0x0 || cmd_name == (char *)0x0) {
    ERR_put_error(0x26,0xab,0x43,"eng_ctrl.c",0x124);
    return 0;
  }
  if ((*(int *)(e + 0x40) == 0) || (iVar1 = ENGINE_ctrl(e,0xd,0,cmd_name,(f *)0x0), iVar1 < 1)) {
    if (cmd_optional != 0) {
      ERR_clear_error();
      return 1;
    }
    ERR_put_error(0x26,0xab,0x89,"eng_ctrl.c",0x137);
    uVar4 = 0;
  }
  else {
    iVar2 = ENGINE_cmd_is_executable(e,iVar1);
    if (iVar2 == 0) {
      ERR_put_error(0x26,0xab,0x86,"eng_ctrl.c",0x13c);
      uVar4 = 0;
    }
    else {
      uVar3 = ENGINE_ctrl(e,0x12,iVar1,(void *)0x0,(f *)0x0);
      uVar4 = 0;
      if ((int)uVar3 < 0) {
        ERR_put_error(0x26,0xab,0x6e,"eng_ctrl.c",0x146);
      }
      else if ((uVar3 & 4) == 0) {
        if (arg == (char *)0x0) {
          ERR_put_error(0x26,0xab,0x87,"eng_ctrl.c",0x15f);
          uVar4 = 0;
        }
        else {
          if ((int)(uVar3 << 0x1e) < 0) {
            i = 0;
          }
          else {
            if ((uVar3 & 1) == 0) {
              ERR_put_error(0x26,0xab,0x6e,"eng_ctrl.c",0x171);
              return 0;
            }
            i = strtol(arg,&local_1c,10);
            if ((local_1c == arg) || (*local_1c != '\0')) {
              ERR_put_error(0x26,0xab,0x85,"eng_ctrl.c",0x177);
              return 0;
            }
            arg = (char *)0x0;
          }
          iVar1 = ENGINE_ctrl(e,iVar1,i,arg,(f *)0x0);
          uVar4 = (uint)(0 < iVar1);
        }
      }
      else if (arg == (char *)0x0) {
        iVar1 = ENGINE_ctrl(e,iVar1,0,(void *)0x0,(f *)0x0);
        uVar4 = (uint)(0 < iVar1);
      }
      else {
        ERR_put_error(0x26,0xab,0x88,"eng_ctrl.c",0x14f);
      }
    }
  }
  return uVar4;
}
