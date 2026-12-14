// 功能：实现 FindAllExtensionNumbers：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPoolDatabase::FindAllExtensionNumbers、DescriptorPool::FindMessageTypeByName、DescriptorPool::FindAllExtensions、std::__throw_length_error、operator_new，使用字符串 "vector::_M_realloc_insert"，并访问…
// 名称：FindAllExtensionNumbers
// 地址：0x7edcc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::FindAllExtensionNumbers(std::__cxx11::string const&,
   std::vector<int, std::allocator<int> >*) */

undefined4 __thiscall
google::protobuf::DescriptorPoolDatabase::FindAllExtensionNumbers
          (DescriptorPoolDatabase *this,string *param_1,vector *param_2)

{
  uint uVar1;
  Descriptor *pDVar2;
  void *pvVar3;
  undefined4 *puVar4;
  size_t __n;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  void *local_34;
  void *pvStack_30;
  undefined4 local_2c;

  pDVar2 = (Descriptor *)
           DescriptorPool::FindMessageTypeByName(*(DescriptorPool **)(this + 4),param_1);
  uVar6 = 0;
  if (pDVar2 != (Descriptor *)0x0) {
    local_34 = (void *)0x0;
    pvStack_30 = (void *)0x0;
    local_2c = 0;
    DescriptorPool::FindAllExtensions(*(DescriptorPool **)(this + 4),pDVar2,(vector *)&local_34);
    pvVar8 = local_34;
    if (pvStack_30 != local_34) {
      uVar5 = 0;
      pvVar3 = pvStack_30;
      do {
        while( true ) {
          puVar4 = *(undefined4 **)(param_2 + 4);
          uVar6 = *(undefined4 *)(*(int *)((int)pvVar8 + uVar5 * 4) + 0x14);
          if (puVar4 != *(undefined4 **)(param_2 + 8)) break;
          pvVar8 = *(void **)param_2;
          __n = (int)puVar4 - (int)pvVar8;
          uVar1 = (int)__n >> 2;
          if (uVar1 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_realloc_insert");
          }
          if (uVar1 == 0) {
            uVar9 = 4;
LAB_0007ee4e:
            pvVar3 = operator_new(uVar9);
            iVar10 = uVar9 + (int)pvVar3;
          }
          else {
            uVar9 = uVar1 << 1;
            if (uVar1 * 2 < uVar1) {
              uVar9 = 0x7ffffffc;
              goto LAB_0007ee4e;
            }
            pvVar3 = (void *)0x0;
            iVar10 = 0;
            if (uVar9 != 0) {
              if (0x1ffffffe < uVar9) {
                uVar9 = 0x1fffffff;
              }
              uVar9 = uVar9 << 2;
              goto LAB_0007ee4e;
            }
          }
          *(undefined4 *)((int)pvVar3 + __n) = uVar6;
          if ((int)__n < 1) {
            iVar7 = (int)pvVar3 + __n + 4;
            if (pvVar8 != (void *)0x0) goto LAB_0007eea0;
            *(void **)param_2 = pvVar3;
            *(int *)(param_2 + 4) = iVar7;
            *(int *)(param_2 + 8) = iVar10;
          }
          else {
            memmove(pvVar3,pvVar8,__n);
            iVar7 = (int)pvVar3 + __n + 4;
LAB_0007eea0:
            operator_delete(pvVar8);
            *(void **)param_2 = pvVar3;
            *(int *)(param_2 + 4) = iVar7;
            *(int *)(param_2 + 8) = iVar10;
          }
          uVar5 = uVar5 + 1;
          pvVar8 = local_34;
          pvVar3 = pvStack_30;
          if ((uint)((int)pvStack_30 - (int)local_34 >> 2) <= uVar5) goto LAB_0007ee82;
        }
        *puVar4 = uVar6;
        uVar5 = uVar5 + 1;
        *(undefined4 **)(param_2 + 4) = puVar4 + 1;
      } while (uVar5 < (uint)((int)pvVar3 - (int)pvVar8 >> 2));
    }
LAB_0007ee82:
    if (pvVar8 == (void *)0x0) {
      return 1;
    }
    operator_delete(pvVar8);
    uVar6 = 1;
  }
  return uVar6;
}
