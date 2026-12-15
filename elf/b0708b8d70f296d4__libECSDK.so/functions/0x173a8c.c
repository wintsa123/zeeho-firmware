// 功能：实现 getStructuredErrors：查询、读取或获取所需数据；调用 Json::OurReader::getStructuredErrors、std::__cxx11::string::_M_assign、_M_realloc_insert<Json::OurReader::StructuredError_const&>、FUN_001722a0、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getStructuredErrors
// 地址：0x173a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getStructuredErrors() const */

void Json::OurReader::getStructuredErrors(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [20];

  iVar5 = *(int *)(in_r1 + 0x30);
  iVar6 = *(int *)(in_r1 + 0x38);
  piVar7 = *(int **)(in_r1 + 0x3c);
  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  do {
    do {
      if (*(int *)(in_r1 + 0x40) == iVar5) {
        return;
      }
      local_38[0] = 0;
      iVar3 = *(int *)(iVar5 + 4);
      iVar4 = *(int *)(iVar5 + 8);
      iVar8 = *(int *)(in_r1 + 0x68);
      local_3c = 0;
      local_40 = local_38;
      std::__cxx11::string::_M_assign((string *)&local_40,(string *)(iVar5 + 0xc));
      piVar2 = (int *)in_r0[1];
      if (piVar2 == (int *)in_r0[2]) {
        std::
        vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
        _M_realloc_insert<Json::OurReader::StructuredError_const&>();
      }
      else {
        iVar1 = 0;
        if (piVar2 != (int *)0x0) {
          piVar2[1] = iVar4 - iVar8;
          piVar2[2] = (int)(piVar2 + 4);
          *piVar2 = iVar3 - iVar8;
          FUN_001722a0(piVar2 + 2,local_40,local_40 + local_3c);
          iVar1 = in_r0[1];
        }
        in_r0[1] = iVar1 + 0x20;
      }
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      iVar5 = iVar5 + 0x28;
    } while (iVar6 != iVar5);
    piVar7 = piVar7 + 1;
    iVar5 = *piVar7;
    iVar6 = iVar5 + 0x1e0;
  } while( true );
}
