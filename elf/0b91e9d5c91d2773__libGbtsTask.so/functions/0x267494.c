// 功能：实现 dm_sm_hci_link_key_request：处理相关业务逻辑；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type、FUN_0026620c、dm_sm_current_link_key_acceptable、CsrBtMemCpyUnpack，操作全局量 LAB_00267566，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_link_key_request
// 地址：0x267494
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_link_key_request(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_38,param_1);
  iVar3 = dm_acl_find_by_tbdaddr_acl_type(auStack_38,0);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0x4a);
    bVar8 = 3 < bVar1;
    if (bVar1 != 4) {
      bVar8 = bVar1 != 9;
    }
    if ((bVar8 && (bVar1 != 4 && bVar1 != 10)) &&
       (-1 < (int)((uint)*(ushort *)(iVar3 + 0x48) << 0x1b))) {
      *(ushort *)(iVar3 + 0x48) = *(ushort *)(iVar3 + 0x48) | 0x40;
      if (bVar1 == 0) {
        FUN_0026620c();
      }
      iVar3 = dm_sm_current_link_key_acceptable(auStack_38,&local_3c);
      if (iVar3 == 0) {
        CsrBtMemCpyUnpack(auStack_2c,local_3c,8);
        FUN_00264ab8(param_1,auStack_2c);
      }
      else {
        __s = (void *)CsrPmemAlloc(0x24);
        puVar4 = memset(__s,0,0x24);
        *puVar4 = 0x3c4;
        uVar5 = dm_acl_get_cod_by_bd_addr(auStack_34);
        *(undefined4 *)(puVar4 + 10) = 1;
        *(undefined4 *)(puVar4 + 0xe) = uVar5;
        iVar3 = dm_acl_find_by_tbdaddr_acl_type(auStack_38,0);
        if (iVar3 == 0) {
          uVar7 = 0xffff;
        }
        else {
          iVar6 = dm_acl_is_connected();
          if (iVar6 == 0) {
            uVar7 = 0xffff;
          }
          else {
            bVar8 = (*(ushort *)(iVar3 + 0x48) & 10) == 10;
            uVar7 = (ushort)bVar8;
            if (bVar8) {
              uVar2 = auth_key_required(auStack_38);
              puVar4[8] = uVar2;
            }
          }
          if (*(char *)(iVar3 + 0x4a) == '\x06') {
            *(bool *)(puVar4 + 0x10) = *(char *)(*(int *)(iVar3 + 0x50) + 0x18) == '\0';
          }
        }
        puVar4[0x11] = uVar7;
        tbdaddr_copy(puVar4 + 2,auStack_38);
        send_dm_sm_common(puVar4,0);
      }
      goto LAB_00267566;
    }
  }
  FUN_00264a68(param_1);
LAB_00267566:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
