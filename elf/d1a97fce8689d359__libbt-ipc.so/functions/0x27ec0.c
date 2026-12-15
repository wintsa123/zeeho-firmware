// 功能：实现 str_to_uuid_full：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、strlen、str_to_int，使用字符串 "goc-ipc"，并访问全局量 LAB_00027ef8，根据条件分支处理。
// 名称：str_to_uuid_full
// 地址：0x27ec0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* str_to_uuid_full(unsigned char*, char const*) */

void str_to_uuid_full(uchar *param_1,char *param_2)

{
  int iVar1;
  uchar uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid_full:str==NULL\n");
      uVar5 = 0;
      goto LAB_00027ef8;
    }
  }
  else {
    if (((param_1 == (uchar *)0x0) && (iVar4 = is_log_enable(), iVar4 != 0)) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid_full:uuid128==NULL\n");
    }
    sVar3 = strlen(param_2);
    if (sVar3 == 0x20) {
      uVar2 = str_to_int(param_2,2);
      *param_1 = uVar2;
      uVar2 = str_to_int(param_2 + 2,2);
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
      iVar4 = is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        uVar5 = 1;
      }
      else {
        __android_log_print(4,"goc-ipc",
                            "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                            *param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                            param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],param_1[0xb],
                            param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
        uVar5 = 1;
      }
      goto LAB_00027ef8;
    }
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      sVar3 = strlen(param_2);
      __android_log_print(6,"goc-ipc","str_to_uuid_full:str:%s invalid %ld byte\n",param_2,sVar3);
    }
  }
  uVar5 = 0;
LAB_00027ef8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
