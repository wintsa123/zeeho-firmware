// 功能：实现 nis_add_entry：设置、写入或发送数据；调用 calloc、__create_ib_request、strlen、nis_leaf_of_r、nis_local_principal，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nis_add_entry
// 地址：0x17044
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_add_entry(const_nis_name __table_name,nis_object *__obj,uint __flags)

{
  int iVar1;
  nis_result *pnVar2;
  ib_request *__req;
  size_t sVar3;
  nis_object *pnVar4;
  nis_error nVar5;
  uint32_t uVar6;
  nis_name pcVar7;
  nis_name pcVar8;
  uint uVar9;
  nis_name *ppcVar10;
  nis_object *pnVar11;
  undefined4 auStack_70 [4];
  nis_object local_60;

  pnVar2 = calloc(1,0x24);
  if (pnVar2 != (nis_result *)0x0) {
    if (__table_name != (const_nis_name)0x0) {
      __req = (ib_request *)__create_ib_request(__table_name,__flags);
      pnVar4 = __obj;
      pnVar11 = &local_60;
      if (__req != (ib_request *)0x0) {
        do {
          ppcVar10 = &pnVar4->zo_group;
          uVar6 = (pnVar4->zo_oid).mtime;
          pcVar7 = pnVar4->zo_name;
          pcVar8 = pnVar4->zo_owner;
          (pnVar11->zo_oid).ctime = (pnVar4->zo_oid).ctime;
          (pnVar11->zo_oid).mtime = uVar6;
          pnVar11->zo_name = pcVar7;
          pnVar11->zo_owner = pcVar8;
          pnVar4 = (nis_object *)ppcVar10;
          pnVar11 = (nis_object *)&pnVar11->zo_group;
        } while ((nis_object *)ppcVar10 != __obj + 1);
        sVar3 = strlen(__table_name);
        uVar9 = sVar3 + 0x1b & 0xfffffff8;
        iVar1 = uVar9 * -2;
        if ((local_60.zo_name == (char *)0x0) || (*local_60.zo_name == '\0')) {
          local_60.zo_name =
               nis_leaf_of_r(__table_name,(char *)((int)auStack_70 + (0x10 - uVar9)),sVar3 + 0x14);
        }
        if ((local_60.zo_owner == (char *)0x0) || (*local_60.zo_owner == '\0')) {
          local_60.zo_owner = nis_local_principal();
        }
        if ((local_60.zo_group == (char *)0x0) || (*local_60.zo_group == '\0')) {
          local_60.zo_group = nis_local_group();
        }
        local_60.zo_domain =
             nis_domain_of_r(__table_name,(char *)((int)auStack_70 + iVar1 + 0x10),sVar3 + 0x14);
        pnVar4 = nis_clone_object(&local_60,(nis_object *)0x0);
        (__req->ibr_obj).ibr_obj_val = pnVar4;
        if (pnVar4 == (nis_object *)0x0) {
          nis_free_request(__req);
          pnVar2->status = NIS_NOMEMORY;
          return pnVar2;
        }
        pcVar7 = __req->ibr_name;
        (__req->ibr_obj).ibr_obj_len = 1;
        *(undefined4 *)((int)auStack_70 + iVar1) = 0x1779d;
        *(nis_result **)((int)auStack_70 + iVar1 + 4) = pnVar2;
        *(undefined4 *)((int)auStack_70 + iVar1 + 8) = 0;
        *(undefined4 *)((int)auStack_70 + iVar1 + 0xc) = 0;
        nVar5 = FUN_0001659c(pcVar7,6,0x17845,__req);
        if (nVar5 != NIS_SUCCESS) {
          pnVar2->status = nVar5;
        }
        nis_free_request(__req);
        return pnVar2;
      }
    }
    pnVar2->status = NIS_BADNAME;
  }
  return pnVar2;
}
