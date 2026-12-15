// 功能：实现 get_gattId_by_priuuid：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetFirst、uuid_to_str_32，使用字符串 "get_gattId_by_priuuid"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：get_gattId_by_priuuid
// 地址：0x2cc658
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_gattId_by_priuuid(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"get_gattId_by_priuuid");
  }
  if (gattDataInstCount != 0) {
    iVar1 = 0;
    do {
      if ((*(int *)(*(int *)(gattDataInst + iVar1 * 4) + 0x18) != 0) &&
         (iVar2 = CsrCmnListElementGetFirst(*(int *)(gattDataInst + iVar1 * 4) + 0x44), iVar2 != 0))
      {
        puVar5 = (undefined1 *)(iVar2 + 10);
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        puVar3 = &local_4c;
        do {
          puVar5 = puVar5 + 1;
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          *(undefined1 *)puVar3 = *puVar5;
        } while (puVar3 != &local_5c);
        uuid_to_str_32(puVar3,&local_4c);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"get_gattId_by_priuuid priuuid:%s",&local_4c);
        }
        iVar2 = memcmp(&local_4c,param_1,0x20);
        if (iVar2 == 0) {
          uVar4 = *(undefined4 *)(*(int *)(gattDataInst + iVar1 * 4) + 0x18);
          goto LAB_002cc71e;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)gattDataInstCount);
  }
  uVar4 = 0xffffffff;
LAB_002cc71e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
