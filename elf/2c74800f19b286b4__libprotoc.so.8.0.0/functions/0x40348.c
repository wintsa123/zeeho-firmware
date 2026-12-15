// 功能：实现 Write：设置、写入或发送数据；调用 google::protobuf::compiler::ZipWriter::Write、std::__cxx11::string::_M_assign、_M_realloc_insert<google::protobuf::compiler::ZipWriter::FileInfo_const&>、std::__throw_logic_error、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_co…
// 名称：Write
// 地址：0x40348
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::ZipWriter::Write(std::__cxx11::string const&, std::__cxx11::string
   const&) */

byte __thiscall
google::protobuf::compiler::ZipWriter::Write(ZipWriter *this,string *param_1,string *param_2)

{
  undefined2 uVar1;
  undefined1 *__src;
  uint __n;
  uint *__dest;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  CodedOutputStream *local_6c;
  undefined2 local_64 [2];
  uint local_60 [4];
  byte local_50;
  undefined1 *local_4c;
  uint local_48;
  undefined1 local_44 [16];
  uint local_34;
  uint local_30;
  uint local_2c;

  local_48 = 0;
  local_44[0] = 0;
  local_4c = local_44;
  std::__cxx11::string::_M_assign((string *)&local_4c);
  uVar1 = *(undefined2 *)(param_1 + 4);
  local_34 = (**(code **)(**(int **)this + 0x10))();
  __n = local_48;
  __src = local_4c;
  local_30 = *(uint *)(param_2 + 4);
  local_2c = 0;
  if (local_30 != 0) {
    local_2c = 0xffffffff;
    pbVar2 = (byte *)(*(int *)param_2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      local_2c = *(uint *)(&DAT_000717ec + ((*pbVar2 ^ local_2c) & 0xff) * 4) ^ local_2c >> 8;
    } while ((byte *)((local_30 - 1) + *(int *)param_2) != pbVar2);
    local_2c = ~local_2c;
  }
  puVar4 = *(uint **)(this + 8);
  if (puVar4 == *(uint **)(this + 0xc)) {
    std::
    vector<google::protobuf::compiler::ZipWriter::FileInfo,std::allocator<google::protobuf::compiler::ZipWriter::FileInfo>>
    ::_M_realloc_insert<google::protobuf::compiler::ZipWriter::FileInfo_const&>
              ((vector<google::protobuf::compiler::ZipWriter::FileInfo,std::allocator<google::protobuf::compiler::ZipWriter::FileInfo>>
                *)(this + 4),puVar4,(string *)&local_4c);
    goto LAB_00040416;
  }
  __dest = puVar4 + 2;
  *puVar4 = (uint)__dest;
  if (local_4c == (undefined1 *)0x0 && local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_60[0] = local_48;
  if (local_48 < 0x10) {
    if (local_48 == 1) {
      *(undefined1 *)(puVar4 + 2) = *local_4c;
    }
    else if (local_48 != 0) goto LAB_000404fe;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar4,(uint)local_60);
    *puVar4 = (uint)__dest;
    puVar4[2] = local_60[0];
LAB_000404fe:
    memcpy(__dest,__src,__n);
    __dest = (uint *)*puVar4;
  }
  puVar4[1] = local_60[0];
  *(undefined1 *)((int)__dest + local_60[0]) = 0;
  iVar3 = *(int *)(this + 8);
  puVar4[8] = local_2c;
  puVar4[6] = local_34;
  puVar4[7] = local_30;
  *(int *)(this + 8) = iVar3 + 0x24;
LAB_00040416:
  local_6c = (CodedOutputStream *)local_60;
  google::protobuf::io::CodedOutputStream::CodedOutputStream
            (local_6c,*(ZeroCopyOutputStream **)this);
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)local_6c);
  local_64[0] = 10;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  local_64[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  local_64[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  local_64[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  local_64[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)local_6c);
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)local_6c);
  google::protobuf::io::CodedOutputStream::WriteLittleEndian32((uint)local_6c);
  local_64[0] = uVar1;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  local_64[0] = 0;
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,(int)local_64);
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,*(int *)param_1);
  google::protobuf::io::CodedOutputStream::WriteRaw(local_6c,*(int *)param_2);
  google::protobuf::io::CodedOutputStream::~CodedOutputStream(local_6c);
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
  return local_50 ^ 1;
}
