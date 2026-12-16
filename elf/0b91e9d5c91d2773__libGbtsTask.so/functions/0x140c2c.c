// 功能：实现 str_to_uuid_full：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、strlen、str_to_int，使用字符串 "str_to_uuid_full:str==NULL "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：str_to_uuid_full
// 地址：0x140c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void str_to_uuid_full(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"str_to_uuid_full:str==NULL\n");
      uVar5 = 0;
      goto LAB_00140c5e;
    }
  }
  else {
    if (((param_1 == (undefined1 *)0x0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"str_to_uuid_full:uuid128==NULL\n");
    }
    sVar3 = strlen(param_2);
    if (sVar3 == 0x20) {
      uVar2 = str_to_int(param_2,2);
      *param_1 = uVar2;
      uVar2 = str_to_int(param_2 + 2);
      param_1[1] = uVar2;
      uVar2 = str_to_int(param_2 + 4,2);
      param_1[2] = uVar2;
      uVar2 = str_to_int(param_2 + 6,2);
      param_1[3] = uVar2;
      uVar2 = str_to_int(param_2 + 8,2);
      param_1[4] = uVar2;
      uVar2 = str_to_int(param_2 + 10,2);
      param_1[5] = uVar2;
      uVar2 = str_to_int(param_2 + 0xc,2);
      param_1[6] = uVar2;
      uVar2 = str_to_int(param_2 + 0xe,2);
      param_1[7] = uVar2;
      uVar2 = str_to_int(param_2 + 0x10,2);
      param_1[8] = uVar2;
      uVar2 = str_to_int(param_2 + 0x12,2);
      param_1[9] = uVar2;
      uVar2 = str_to_int(param_2 + 0x14,2);
      param_1[10] = uVar2;
      uVar2 = str_to_int(param_2 + 0x16,2);
      param_1[0xb] = uVar2;
      uVar2 = str_to_int(param_2 + 0x18,2);
      param_1[0xc] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1a,2);
      param_1[0xd] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1c,2);
      param_1[0xe] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1e,2);
      param_1[0xf] = uVar2;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                            *param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                            param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],param_1[0xb],
                            param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
      }
      uVar5 = 1;
      goto LAB_00140c5e;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      sVar3 = strlen(param_2);
      __android_log_print(6,&DAT_002fd634,"str_to_uuid_full:str:%s invalid %u\n",param_2,sVar3);
    }
  }
  uVar5 = 0;
LAB_00140c5e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
